#!/usr/bin/env -S uv run --script
"""Recover a CRO0 module's relocation tables from its linked image.

`armlink --emit-relocs` keeps one record per relocation it applied.  A CRO
container stores the opposite: the patch site holds zero (or an addend) and a
table entry says which segment (plus addend) or which imported symbol the
loader must write there.  This tool translates one into the other and diffs the
result against the retail tables, which stay the oracle.

Three record kinds exist in a container:

  external  target tag, type, is_batch_end, is_batch_resolved, pad, addend.
            The site is written as `imported symbol address + addend`; entries
            belonging to one imported symbol form a batch (is_batch_end on the
            last).
  internal  target tag, type, symbol_segment, pad16, addend.  The site is
            written as `segment base + addend`, so the "symbol" is just the
            target segment.
  static    same shape as external, for symbols exported by the static module
            (`code.bin`).  No retail module in this game uses it.

Only `type == 2` (AbsoluteAddress) appears in this game, and the ARM relocation
that produces it is R_ARM_ABS32.  RelativeAddress (R_ARM_REL32) is detected and
reported rather than silently mapped.

The generated tables are only as good as the link: today's all-stub modules
carry no relocations at all (their bytes are raw retail AREAs), so the tool
reports 0 generated entries against the retail counts.  As compiled functions
land, their pointer/table sites appear here and the diff shrinks.

Usage:
    cro_relocs.py --axf <Name.axf> --manifest <manifest.json> --retail <Name.cro>
                  [--json <out.json>] [--diff] [--quiet]
    cro_relocs.py --romfs-dir ... --build-dir ... --data-dir ... --report
"""

import argparse
import json
import os
import struct
import sys

SHT_SYMTAB = 2
SHT_REL = 9
SHF_ALLOC = 0x2
SHN_UNDEF = 0
SHN_ABS = 0xFFF1

R_ARM_ABS32 = 2
R_ARM_REL32 = 3
R_ARM_TARGET1 = 38

ABSOLUTE_CRO_TYPES = {R_ARM_ABS32: 2, R_ARM_TARGET1: 2}
RELATIVE_CRO_TYPES = {R_ARM_REL32: 3}

EXTERNAL_ENTRY = 12
EXTERNAL_TABLE_NAMES = (
    ("external_relocation_table_offset", "external_relocation_num", "external"),
    ("internal_relocation_table_offset", "internal_relocation_num", "internal"),
    ("static_relocation_table_offset", "static_relocation_num", "static"),
)


class Elf:
    def __init__(self, path):
        data = open(path, "rb").read()
        if data[:4] != b"\x7fELF" or data[4] != 1 or data[5] != 1:
            raise SystemExit("error: %s is not a little-endian ELF32 image" % path)
        self.data = data
        shoff, = struct.unpack_from("<I", data, 0x20)
        shentsize, shnum, shstrndx = struct.unpack_from("<HHH", data, 0x2E)
        if shoff == 0 or shentsize < 40:
            raise SystemExit("error: %s has no usable section header table" % path)
        self.sections = []
        for i in range(shnum):
            values = struct.unpack_from("<10I", data, shoff + i * shentsize)
            self.sections.append(
                {
                    "index": i,
                    "name_offset": values[0],
                    "type": values[1],
                    "flags": values[2],
                    "address": values[3],
                    "offset": values[4],
                    "size": values[5],
                    "link": values[6],
                    "info": values[7],
                    "entsize": values[9],
                }
            )
        self.names_section = self.sections[shstrndx] if shstrndx < shnum else None
        for section in self.sections:
            section["name"] = self.read_string(
                self.names_section, section["name_offset"]
            ) if self.names_section else ""
        self.symbols = self.read_symbols()

    def read_string(self, table, offset):
        if not table:
            return ""
        start = table["offset"] + offset
        end = self.data.index(b"\x00", start)
        return self.data[start:end].decode("utf-8", "replace")

    def read_symbols(self):
        symbols = []
        for section in self.sections:
            if section["type"] != SHT_SYMTAB:
                continue
            strings = self.sections[section["link"]]
            count = section["size"] // 16
            for i in range(count):
                values = struct.unpack_from("<IIIBBH", self.data, section["offset"] + i * 16)
                symbols.append(
                    {
                        "index": i,
                        "name": self.read_string(strings, values[0]),
                        "value": values[1],
                        "size": values[2],
                        "info": values[3],
                        "shndx": values[5],
                    }
                )
        return symbols

    def section_bytes(self, section):
        return self.data[section["offset"] : section["offset"] + section["size"]]

    def relocations(self):
        """[(target section, r_offset, r_type, symbol)] for every SHT_REL entry."""
        out = []
        for section in self.sections:
            if section["type"] != SHT_REL:
                continue
            target = self.sections[section["info"]]
            count = section["size"] // 8
            for i in range(count):
                r_offset, r_info = struct.unpack_from(
                    "<II", self.data, section["offset"] + i * 8
                )
                symbol_index = r_info >> 8
                if symbol_index >= len(self.symbols):
                    raise SystemExit(
                        "error: relocation in %s names symbol %d of %d"
                        % (section["name"], symbol_index, len(self.symbols))
                    )
                out.append((target, r_offset, r_info & 0xFF, self.symbols[symbol_index]))
        return out


def region_for(manifest, address, size=4):
    for region in manifest["regions"]:
        if region["offset"] <= address and address + size <= region["offset"] + region["size"]:
            return region
    return None


def segment_tag(region, address):
    return ((address - region["offset"]) << 4) | region["segment"]


def read_word(data, offset):
    return struct.unpack_from("<I", data, offset)[0]


def import_names(retail, manifest):
    """{imported symbol name: [indices into the external relocation table]}.

    Batches are contiguous runs ending with is_batch_end; the named import
    table gives each symbol the byte offset of its run.
    """
    header = manifest["header"]
    table_off = header["external_relocation_table_offset"]
    named_off = header["import_named_symbol_table_offset"]
    names = {}
    for i in range(header["import_named_symbol_num"]):
        name_offset, batch_offset = struct.unpack_from("<2I", retail, named_off + i * 8)
        # The table stores absolute file offsets into the strings block (the
        # first name is not necessarily at import_strings_offset).
        start = retail.index(b"\x00", name_offset)
        name = retail[name_offset:start].decode("utf-8", "replace")
        entries = []
        if table_off <= batch_offset:
            index = (batch_offset - table_off) // EXTERNAL_ENTRY
            while index < header["external_relocation_num"]:
                entry = unpack_external(retail, table_off + index * EXTERNAL_ENTRY)
                entries.append(index)
                if entry["is_batch_end"]:
                    break
                index += 1
        names[name] = entries
    return names


def unpack_external(data, offset):
    target, type_, is_end, is_resolved, _pad, addend = struct.unpack_from(
        "<IBBBBI", data, offset
    )
    return {
        "target": target,
        "type": type_,
        "is_batch_end": bool(is_end),
        "is_batch_resolved": bool(is_resolved),
        "addend": addend,
    }


def unpack_internal(data, offset):
    target, type_, symbol_segment, _pad, addend = struct.unpack_from(
        "<IBBHI", data, offset
    )
    return {
        "target": target,
        "type": type_,
        "symbol_segment": symbol_segment,
        "addend": addend,
    }


def retail_tables(retail, manifest):
    """{kind: [record]} for the three relocation tables."""
    header = manifest["header"]
    tables = {}
    for table_field, count_field, kind in EXTERNAL_TABLE_NAMES:
        base = header[table_field]
        count = header[count_field]
        if count == 0:
            tables[kind] = []
            continue
        reader = unpack_internal if kind == "internal" else unpack_external
        tables[kind] = [reader(retail, base + i * 12) for i in range(count)]
    return tables


def extract(elf, manifest, imported):
    """Split the link's relocations into CRO internal/external records.

    `imported` maps an imported symbol name to its retail batch, so an
    unresolved-but-known name is classified even before `--symdefs` defines it.
    """
    internal = []
    external = []
    unsupported = []
    skipped = []
    for target, offset, r_type, symbol in elf.relocations():
        if not target["flags"] & SHF_ALLOC:
            continue
        # In an executable armlink writes r_offset as a virtual address; a
        # relocatable object would store it section-relative.  Accept both.
        if target["address"] <= offset < target["address"] + max(target["size"], 4):
            site = offset
        else:
            site = target["address"] + offset
        region = region_for(manifest, site)
        if region is None:
            skipped.append((site, symbol["name"], r_type))
            continue
        word = read_word(elf.data, target["offset"] + (site - target["address"]))
        if r_type in ABSOLUTE_CRO_TYPES:
            cro_type = ABSOLUTE_CRO_TYPES[r_type]
        elif r_type in RELATIVE_CRO_TYPES:
            unsupported.append(("relative", site, symbol["name"], r_type))
            continue
        else:
            unsupported.append(("type", site, symbol["name"], r_type))
            continue
        if symbol["shndx"] == SHN_UNDEF or symbol["name"] in imported:
            external.append(
                {
                    "symbol": symbol["name"],
                    "target": segment_tag(region, site),
                    "type": cro_type,
                    "addend": word if symbol["shndx"] == SHN_UNDEF else word - symbol["value"],
                }
            )
            continue
        symbol_region = region_for(manifest, symbol["value"])
        if symbol_region is None:
            skipped.append((site, symbol["name"], r_type))
            continue
        internal.append(
            {
                "target": segment_tag(region, site),
                "type": cro_type,
                "symbol_segment": symbol_region["segment"],
                "addend": word - symbol["value"],
            }
        )
    return internal, external, unsupported, skipped


def count_problems(internal, external, header):
    """A generated table can only be placed if its record count matches retail.

    The layout is pinned by the manifest, so a different count would shift
    every table after it; `cro_pack.py --relocs` therefore refuses to write one.
    """
    problems = []
    if len(internal) != header["internal_relocation_num"]:
        problems.append(
            "internal %d generated vs %d retail"
            % (len(internal), header["internal_relocation_num"])
        )
    if len(external) != header["external_relocation_num"]:
        problems.append(
            "external %d generated vs %d retail"
            % (len(external), header["external_relocation_num"])
        )
    return problems


def diff_tables(generated, retail_tables_, imported_order):
    """Multiset diff per table kind; returns (equal, lines)."""
    equal = True
    lines = []

    want = retail_tables_["internal"]
    have = generated["internal"]
    key = lambda e: (e["target"], e["type"], e["symbol_segment"], e["addend"])
    if sorted(map(key, want)) == sorted(map(key, have)):
        lines.append("internal: %d/%d match" % (len(want), len(want)))
    else:
        equal = False
        missing = _multiset_missing(want, have, key)
        extra = _multiset_missing(have, want, key)
        lines.append(
            "internal: %d retail, %d generated, %d missing, %d extra"
            % (len(want), len(have), len(missing), len(extra))
        )
        for entry in missing[:5]:
            lines.append("  missing %s" % (entry,))
        for entry in extra[:5]:
            lines.append("  extra   %s" % (entry,))

    want = retail_tables_["external"]
    have = generated["external"]
    key = lambda e: (e["target"], e["type"], e["addend"])
    if sorted(map(key, want)) == sorted(map(key, have)):
        lines.append("external: %d/%d match" % (len(want), len(want)))
    else:
        equal = False
        missing = _multiset_missing(want, have, key)
        extra = _multiset_missing(have, want, key)
        lines.append(
            "external: %d retail, %d generated, %d missing, %d extra"
            % (len(want), len(have), len(missing), len(extra))
        )
        by_symbol = {}
        for entry in have:
            by_symbol.setdefault(entry["symbol"], []).append(entry)
        missing_names = [name for name in imported_order if name not in by_symbol]
        if missing_names:
            lines.append(
                "  %d imports have no generated sites: %s"
                % (
                    len(missing_names),
                    ", ".join(missing_names[:5])
                    + (" ..." if len(missing_names) > 5 else ""),
                )
            )
    for kind in ("static",):
        if retail_tables_[kind]:
            equal = False
            lines.append("%s: %d retail records, none generated" % (kind, len(retail_tables_[kind])))
    return equal, lines


def _multiset_missing(want, have, key):
    counts = {}
    for entry in have:
        k = key(entry)
        counts[k] = counts.get(k, 0) + 1
    missing = []
    for entry in want:
        k = key(entry)
        if counts.get(k, 0):
            counts[k] -= 1
        else:
            missing.append(entry)
    return missing


def load(path):
    with open(path) as f:
        return json.load(f)


def order_external(external, imported):
    """Lay external records out in retail import order with batch flags.

    The container stores one contiguous batch per imported symbol, the last
    entry flagged; the order of the batches follows the named-import table, so
    a generated table that reuses the retail import table has the same order.
    """
    by_symbol = {}
    for entry in external:
        by_symbol.setdefault(entry["symbol"], []).append(entry)
    ordered = []
    for name in imported:
        batch = by_symbol.pop(name, [])
        for i, entry in enumerate(batch):
            entry["is_batch_end"] = i == len(batch) - 1
            ordered.append(entry)
    for _name, batch in sorted(by_symbol.items()):
        for i, entry in enumerate(batch):
            entry["is_batch_end"] = i == len(batch) - 1
            ordered.extend(batch)
    return ordered


def analyse(axf, manifest, retail):
    elf = Elf(axf)
    imported = import_names(retail, manifest)
    internal, external, unsupported, skipped = extract(elf, manifest, imported)
    external = order_external(external, imported)
    generated = {"internal": internal, "external": external}
    retail_tables_ = retail_tables(retail, manifest)
    problems = count_problems(internal, external, manifest["header"])
    report = {
        "module": manifest["name"],
        "internal": len(internal),
        "external": len(external),
        "retail_internal": manifest["header"]["internal_relocation_num"],
        "retail_external": manifest["header"]["external_relocation_num"],
        "unsupported": [list(item) for item in unsupported],
        "skipped": [list(item) for item in skipped],
        "problems": problems,
    }
    return {
        "report": report,
        "generated": generated,
        "tables": retail_tables_,
        "imported": imported,
    }


def describe(result, verbose):
    report = result["report"]
    equal, lines = diff_tables(
        result["generated"], result["tables"], list(result["imported"])
    )
    head = (
        "%-24s internal %5d/%-5d external %4d/%-4d"
        % (
            report["module"],
            report["internal"],
            report["retail_internal"],
            report["external"],
            report["retail_external"],
        )
    )
    if verbose:
        for line in lines:
            print("  " + line)
        for item in report["unsupported"][:5]:
            print("  unsupported %s" % (item,))
        for item in report["skipped"][:5]:
            print("  skipped site 0x%x %s (reloc %d)" % (item[0], item[1], item[2]))
    print(head + ("  OK" if equal else ""))
    return equal


def selftest(axf):
    """Decode a tiny linked image whose expected relocations are known.

    romfs/common/relocs_selftest.cpp produces three absolute relocations: two
    pointers in .data (one to .data, one to .text) and the function's literal
    pool word in .text pointing at .data.
    """
    elf = Elf(axf)
    regions = []
    for section in sorted(elf.sections, key=lambda s: (s["address"], s["index"])):
        if (
            section["flags"] & SHF_ALLOC
            and section["size"]
            and section["type"] != 8  # SHT_NOBITS
        ):
            regions.append(
                {
                    "segment": len(regions),
                    "kind": section["name"],
                    "offset": section["address"],
                    "size": section["size"],
                }
            )
    if not regions:
        print("selftest: %s has no allocated sections" % axf)
        return 1
    manifest = {"name": "selftest", "regions": regions}
    internal, external, unsupported, skipped = extract(elf, manifest, {})

    problems = []
    if len(internal) != 3:
        problems.append("expected 3 internal records, got %d" % len(internal))
    if external:
        problems.append("expected no external records, got %d" % len(external))
    if unsupported:
        problems.append("unsupported relocations: %s" % (unsupported,))
    if skipped:
        problems.append("relocations outside the regions: %s" % (skipped,))
    if len(internal) == 3:
        site_segments = sorted(entry["target"] & 0xF for entry in internal)
        symbol_segments = sorted(entry["symbol_segment"] for entry in internal)
        if site_segments != [0, 1, 1]:
            problems.append("expected sites in .rodata[0],.data[1],.data[1]; got %s" % (site_segments,))
        if symbol_segments != [0, 1, 1]:
            problems.append("expected symbols in .rodata[0],.data[1],.data[1]; got %s" % (symbol_segments,))
    for entry in internal:
        segment = regions[entry["symbol_segment"]]
        site_segment = entry["target"] & 0xF
        address = regions[site_segment]["offset"] + (entry["target"] >> 4)
        if not (
            regions[site_segment]["offset"] <= address < regions[site_segment]["offset"] + regions[site_segment]["size"]
        ):
            problems.append("target tag 0x%x does not land in its segment" % entry["target"])
        entry["site_address"] = address
        entry["symbol_segment_name"] = segment["kind"]
    for entry in internal:
        print(
            "  site 0x%x -> %s + 0x%x"
            % (entry["site_address"], entry["symbol_segment_name"], entry["addend"])
        )
    if problems:
        for problem in problems:
            print("selftest: " + problem)
        return 1
    print("selftest: 3 internal ABS32 records recovered from %s" % os.path.basename(axf))
    return 0


def main():
    ap = argparse.ArgumentParser(
        description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter
    )
    ap.add_argument("--axf", help="linked module image built with --emit-relocs")
    ap.add_argument("--manifest", help="data/cro/<Name>/manifest.json")
    ap.add_argument("--retail", help="image_dump/romfs/<Name>.cro")
    ap.add_argument("--json", help="write the generated records here")
    ap.add_argument("--diff", action="store_true", help="compare with the retail tables")
    ap.add_argument("--romfs-dir", help="report over every built module")
    ap.add_argument("--build-dir", help="build/release/romfs (report mode)")
    ap.add_argument("--data-dir", help="data/cro (report mode)")
    ap.add_argument("--modules", nargs="*", help="restrict report mode")
    ap.add_argument("--verbose", action="store_true")
    ap.add_argument(
        "--strict",
        action="store_true",
        help="report mode exits 1 when a module's tables differ from retail",
    )
    ap.add_argument("--keep-going", action="store_true")
    ap.add_argument(
        "--selftest",
        action="store_true",
        help="--axf is romfs/common/relocs_selftest fixed-layout link; check its records",
    )
    args = ap.parse_args()

    if args.selftest:
        if not args.axf:
            ap.error("--selftest requires --axf")
        return selftest(args.axf)

    if args.axf:
        if not (args.manifest and args.retail):
            ap.error("--axf requires --manifest and --retail")
        result = analyse(args.axf, load(args.manifest), open(args.retail, "rb").read())
        if args.json:
            os.makedirs(os.path.dirname(os.path.abspath(args.json)), exist_ok=True)
            with open(args.json, "w") as f:
                json.dump(result["generated"], f, indent=2, sort_keys=True)
                f.write("\n")
        if args.diff:
            return 0 if describe(result, args.verbose) else 1
        report = result["report"]
        print(
            "%s: %d internal, %d external relocation records from the link"
            % (report["module"], report["internal"], report["external"])
        )
        for problem in report["problems"]:
            print("  count mismatch: %s" % problem)
        for item in report["unsupported"]:
            print("  unsupported: %s" % (item,))
        return 0

    if not (args.romfs_dir and args.build_dir and args.data_dir):
        ap.error("use --axf/--manifest/--retail or the report options")

    names = args.modules or sorted(
        f[:-4] for f in os.listdir(args.romfs_dir) if f.endswith(".cro")
    )
    failures = 0
    totals = [0, 0, 0, 0]
    for name in names:
        axf = os.path.join(args.build_dir, name, name + ".axf")
        if not os.path.exists(axf):
            print("%-24s SKIP no %s" % (name, axf))
            if not args.keep_going:
                break
            continue
        manifest = load(os.path.join(args.data_dir, name, "manifest.json"))
        retail = open(os.path.join(args.romfs_dir, name + ".cro"), "rb").read()
        result = analyse(axf, manifest, retail)
        if not describe(result, args.verbose):
            failures += 1
            if not args.keep_going:
                break
        totals[0] += result["report"]["internal"]
        totals[1] += result["report"]["retail_internal"]
        totals[2] += result["report"]["external"]
        totals[3] += result["report"]["retail_external"]

    print(
        "\n%d/%d modules match retail; %d/%d internal, %d/%d external records generated"
        % (
            len(names) - failures,
            len(names),
            totals[0],
            totals[1],
            totals[2],
            totals[3],
        )
    )
    return 1 if (failures and args.strict) else 0


if __name__ == "__main__":
    sys.exit(main())
