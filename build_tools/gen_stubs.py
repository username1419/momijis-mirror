#!/usr/bin/env -S uv run --script
"""Generate the Momiji-S non-matching stub build from retail bytes.

Instead of reassembling n3dsdisasm mnemonics (which trips over Thumb-2 ops,
misclassified ARM/Thumb and data misidentified as functions), each stub AREA
|i.<name>| is emitted as the raw retail bytes for its address span. The bytes
are therefore byte-identical to retail by construction, and the only symbols
that cross objects are the crt0 bootstrap names that src/crt0.cpp references.

Inputs:
<funcs.csv>     addr,name,thumb,size  (Ghidra function dump, sorted by addr)
    <code.bin>      retail executable
Outputs (under <repo>):
  disassembly/asm/non_matchings/<name>.s
  src/stubs/stubs_*.cpp
  data/momijis.ld
  data/keep_symbols.txt

Symbols exported out of the raw retail bytes (service handles, data-tail globals,
vtables, the mangled names of still-stubbed functions) are listed in
data/extra_labels.csv, one `<address>,<symbol>` per line, at the absolute retail
address of the label; the stub AREA that owns it is derived. # comments and blank
lines are allowed. Those symbols must NOT be defined as C++ objects in src/data/:
they have no scatter region and would collide with the stub bytes.

Ports are declared in one of three lane files, all with the same record forms
and all linked the same way (no stub .s / GLOBAL_ASM ref, :gdef: region pinned
at the retail address):

  data/decompiled_functions.txt  exact lane: C/C++ that reproduces retail bytes
  data/asm_functions.txt         exact lane: embedded-__asm TUs
  data/semantic_functions.txt    functional lane: compiles, bytes differ

Only verification separates them: the first two must be byte-identical
(check_functional.py), a semantic section only has to fit its retail span.
Records are "<stub-name> <image-symbol>" for standalone functions, or
"<host-stub> <offset> <image-symbol>" for an offset label ported out of a host
AREA, one per line, # comments allowed. Use build_tools/replace_stub.py to move
a function onto one of these lists.

Usage:
    gen_stubs.py [funcs.csv] [code.bin] [repo_root]

The positional arguments are optional; they default to the checkout's own
build_tools/code_bin_functions.csv, the retail image and the source_repo root.
Normally the build calls this through build_tools/regen.py (the 'regen' target),
so a manual run is only needed for debugging.
"""
import argparse
import bisect
import csv
import io
import json
import os
import re
import struct
import subprocess
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def _default_image():
    for path in (os.path.join(REPO, 'disassembly', 'baserom', 'exefs', 'code.bin'),
                 os.path.join(REPO, '..', 'image_dump', 'exefs', 'code.bin')):
        if os.path.isfile(path):
            return path
    return os.path.join(REPO, 'disassembly', 'baserom', 'exefs', 'code.bin')


_ap = argparse.ArgumentParser(description=__doc__)
_ap.add_argument('funcs_csv', nargs='?',
                 default=os.path.join(REPO, 'build_tools', 'code_bin_functions.csv'))
_ap.add_argument('code_bin', nargs='?', default=_default_image())
_ap.add_argument('repo', nargs='?', default=REPO)
_ap.add_argument('--jobs', type=int, default=min(8, os.cpu_count() or 4),
                 help='parallel compiles for the semantic-size measurement')
_ap.add_argument('--semantic-cache', default=None,
                 help='semantic-size cache (default: build/release/semantic_sizes.json)')
_ap.add_argument('--no-semantic-cache', action='store_true',
                 help='re-measure every semantic port (slow)')
_args = _ap.parse_args()

funcs_csv, code_bin_path, repo = _args.funcs_csv, _args.code_bin, os.path.abspath(_args.repo)
if not os.path.isfile(funcs_csv):
    raise SystemExit(f'error: function CSV not found: {funcs_csv}')
if not os.path.isfile(code_bin_path):
    raise SystemExit(f'error: retail image not found: {code_bin_path}')

CODE = open(code_bin_path, 'rb').read()
BASE = 0x100000

# retail symbol -> address it must be exported at (resolves crt0.cpp externs
# and the ARM runtime routines the compiled C++ emits calls to)
BOOTSTRAP = {
    0x00100000: '__ctr_start',            # excluded below; provided by src/crt0.cpp
    0x00100024: 'nninitRegion',
    # Thumb array-constructor runtime routine; ported nex template code calls it
    # (PseudoGlobalVariable<T>::CreateInstances).
    0x00100050: '__aeabi_vec_ctor_nocookie_nodtor',
    0x001045b4: '_fp_init',
    0x0010693c: 'nninitLocale',
    0x00104628: 'nninitSystem',
    0x00100ef0: 'nninitStartUp',
    0x00104580: 'nninitCallStaticInitializers',
    0x00104608: 'nninitSetup',
    0x00104500: 'nnMain',
    0x00108a70: '__aeabi_memclr',
    0x002fed44: '__aeabi_memcpy',
    # Thumb array-destructor runtime routine; the gfl2::gfx vector-destructor
    # ports (CTRGL, DrawUtil::Impl, CTRCommandBufferManager<*>) call it. Without
    # this label armlink extracts armlib's aeabi_vec_dtor_noexceptions.o, which
    # has no Execution region (L6224E).
    0x00100f1c: '__aeabi_vec_dtor',
    0x00117888: '__aeabi_uidivmod',
    0x002ffa0c: '__aeabi_idivmod',
    0x001177fc: '__aeabi_memset',
}
EXCLUDE = {'__ctr_start', 'strncat'}

asm_dir = os.path.join(repo, 'disassembly', 'asm', 'non_matchings')
stub_dir = os.path.join(repo, 'src', 'stubs')
data_dir = os.path.join(repo, 'data')
os.makedirs(asm_dir, exist_ok=True)
os.makedirs(stub_dir, exist_ok=True)
os.makedirs(data_dir, exist_ok=True)

# sorted list of (addr, name, thumb) from the CSV
funcs = []
with open(funcs_csv) as f:
    for row in csv.reader(f):
        if row[0] == 'addr':
            continue
        addr = int(row[0], 16)
        funcs.append((addr, row[1], row[2] == '1'))
funcs.sort()

# name by address: bootstrap functions use their retail symbols, everything
# else uses the address-based func_xxxxxxxx (avoids invalid/duplicated names)
name_of = {}
thumb_of = {}
for addr, _name, thumb in funcs:
    name_of[addr] = BOOTSTRAP.get(addr, f'func_{addr:08x}')
    thumb_of[addr] = thumb
addr_of = {v: k for k, v in name_of.items()}

# funcs already ported to C/C++: data/decompiled_functions.txt
#   "<stub> <symbol>"          standalone function -> compiled section
#   "<host> <offset> <symbol>" offset label ported out of a host AREA (e.g.
#                              nn::svc::ExitProcess at 0x40 inside func_001044b8);
#                              the host AREA shrinks at <offset> and <symbol> gets
#                              its own scatter region at host_addr + <offset>
#
# data/asm_functions.txt is the exact lane's embedded-__asm half: records, link
# and verification are identical to the compiled ones above, only the TU is
# written as assembler (check_functional.py reports a non-.emb_text TU under a
# lane-asm record as misplaced).
#
# data/semantic_functions.txt holds the same "<stub> <symbol>" form for the
# functional lane: source that compiles but does NOT reproduce retail bytes.
# They are linked identically (no stub, :gdef: region pinned at the retail
# address), so the only extra requirement is that the compiled section fit the
# retail span - build_tools/check_functional.py verifies that and that every
# other byte still matches retail.
DECOMPILED = {}
PORTED_LABELS = []  # (host_addr, offset, symbol)
dec_path = os.path.join(data_dir, 'decompiled_functions.txt')
if os.path.exists(dec_path):
    with open(dec_path) as f:
        for line in f:
            line = line.strip()
            if line and not line.startswith('#'):
                parts = line.split()
                if len(parts) == 3 and not parts[2].endswith(('.c', '.cpp')):
                    host_addr = addr_of.get(parts[0])
                    if host_addr is not None:
                        PORTED_LABELS.append((host_addr, int(parts[1], 0), parts[2]))
                    else:
                        print(f'warning: unknown host stub {parts[0]} in {dec_path}',
                              file=sys.stderr)
                elif len(parts) >= 2:
                    DECOMPILED[parts[0]] = parts[1]

# data/asm_functions.txt: embedded-__asm TUs of the exact lane. Same records,
# same link treatment; see the header.
ASM = {}
asm_path = os.path.join(data_dir, 'asm_functions.txt')
if os.path.exists(asm_path):
    with open(asm_path) as f:
        for line in f:
            line = line.strip()
            if line and not line.startswith('#'):
                parts = line.split()
                if len(parts) not in (2, 3):
                    raise SystemExit(f'error: bad line in {asm_path}: {line!r}')
                if parts[0] in DECOMPILED:
                    raise SystemExit(f'error: {parts[0]} is in both '
                                     f'{dec_path} and {asm_path}')
                if len(parts) == 3:
                    host_addr = addr_of.get(parts[0])
                    if host_addr is None:
                        print(f'warning: unknown host stub {parts[0]} in '
                              f'{asm_path}', file=sys.stderr)
                    elif (host_addr, int(parts[1], 0), parts[2]) not in PORTED_LABELS:
                        PORTED_LABELS.append((host_addr, int(parts[1], 0), parts[2]))
                else:
                    ASM[parts[0]] = parts[1]

# Global declarations exported by export_statics.py / export_rodata.py
# (static_variables.h, strings_table.h, rodata_table.h). The C++ definition files
# are never linked: their bytes are either in the raw stub tail (image) or past
# the image end (bss). Every declared symbol is exported from the AREA that owns
# its address so decompiled code can keep using the generated name. See
# notes/stub_pipeline.md.
DATA_DECLS = []   # (symbol, address, 'image' | 'bss')
BSS_RANGE = None  # (start, end) from the manifest's @bss line


def load_data_decls(path):
    """Append one `<symbol> <address> image|bss` declaration manifest."""
    global BSS_RANGE
    if not os.path.exists(path):
        return
    with open(path) as f:
        for line in f:
            line = line.strip()
            if not line or line.startswith('#'):
                continue
            if line.startswith('@bss '):
                _tag, start, end = line.split()
                BSS_RANGE = (int(start, 0), int(end, 0))
                continue
            parts = line.split()
            if len(parts) != 3 or parts[2] not in ('image', 'bss'):
                raise SystemExit(f'error: bad line in {path}: {line!r}')
            DATA_DECLS.append((parts[0], int(parts[1], 0), parts[2]))


load_data_decls(os.path.join(data_dir, 'data_declarations.txt'))
load_data_decls(os.path.join(data_dir, 'rodata_declarations.txt'))

SEMANTIC = {}  # stub name -> symbol; functional lane, non-matching bytes
SEM_TU = {}    # stub name -> defining TU (optional 3rd field of the record)
sem_path = os.path.join(data_dir, 'semantic_functions.txt')
if os.path.exists(sem_path):
    with open(sem_path) as f:
        for line in f:
            line = line.strip()
            if line and not line.startswith('#'):
                parts = line.split()
                if len(parts) not in (2, 3):
                    raise SystemExit(f'error: bad line in {sem_path}: {line!r}')
                if parts[0] in DECOMPILED or parts[0] in ASM:
                    raise SystemExit(f'error: {parts[0]} is in both '
                                     f'{sem_path} and one of the exact-lane '
                                     'lists')
                SEMANTIC[parts[0]] = parts[1]
                if len(parts) == 3:
                    SEM_TU[parts[0]] = parts[2]

# --- functional lane: a semantic port's compiled section is usually shorter
# than its retail span. armlink packs execution regions, so a short region would
# shift every following byte in the recreated image; the region is therefore
# filled up to the span by a generated zero pad AREA (`SPACE n`), placed after
# the compiled section in the same scatter region. The compiled size comes from
# compiling the defining TU here (the build tree is not available yet at this
# point), so an oversized port is refused and stays stubbed.
SEM_CC = os.path.join(repo, '..', 'build', 'release', 'armcc_wrappers', 'armcc')
SEM_FLAGS = ("--apcs=//interwork --cpu=MPCore --fpmode=fast --vfe --no_rtti "
             "--no_rtti_data --cpp --arm --force_new_nothrow --signed_chars "
             "--multibyte-chars --locale=japanese --data-reorder "
             "--split_sections --forceinline -O3 -Otime").split()


def find_objdump():
    for root, _dirs, files in os.walk(os.path.join(repo, 'build_tools', 'toolchain')):
        if 'arm-none-eabi-objdump' in files:
            return os.path.join(root, 'arm-none-eabi-objdump')
    return None


SEM_CACHE_VERSION = 1


def semantic_cache_path():
    if _args.no_semantic_cache:
        return None
    if _args.semantic_cache:
        return os.path.abspath(_args.semantic_cache)
    # build_tools/temp is stable across build-dir reconfigures and gitignored
    return os.path.join(repo, 'build_tools', 'temp', 'semantic_sizes.json')


def _stat_key(path):
    st = os.stat(path)
    return st.st_mtime_ns, st.st_size


def _write_if_changed(path, data):
    try:
        with open(path, 'rb') as f:
            if f.read() == data:
                return
    except FileNotFoundError:
        pass
    with open(path, 'wb') as f:
        f.write(data)


def semantic_input_stamp():
    """A cheap stamp of every header a semantic TU could include.

    A section's size can change when a header changes even though the TU's own
    mtime did not, so any header edit invalidates the cached sizes (the walk is
    a few thousand stats; the recompiles it avoids are ~2 minutes).
    """
    newest, count = 0, 0
    roots = (os.path.join(repo, 'include'),
             os.path.join(repo, 'libs', '3ds_sdk', 'include'),
             os.path.join(repo, 'src'),
             os.path.join(repo, 'libs', '3ds_sdk', 'src'))
    for root in roots:
        for dirpath, _dirs, files in os.walk(root):
            for fn in files:
                if not fn.endswith(('.h', '.hpp', '.inl', '.inc')):
                    continue
                try:
                    st = os.stat(os.path.join(dirpath, fn))
                except OSError:
                    continue
                newest = max(newest, st.st_mtime_ns)
                count += 1
    return [newest, count]


def load_semantic_cache(path, inputs):
    if not path:
        return {}
    try:
        with open(path) as f:
            data = json.load(f)
    except (OSError, ValueError):
        return {}
    if (data.get('version') != SEM_CACHE_VERSION
            or data.get('flags') != SEM_FLAGS
            or data.get('inputs') != inputs):
        return {}
    return data.get('entries', {})


def save_semantic_cache(path, entries, inputs):
    if not path:
        return
    payload = json.dumps({'version': SEM_CACHE_VERSION, 'flags': SEM_FLAGS,
                          'inputs': inputs, 'entries': entries},
                         indent=0, sort_keys=True) + '\n'
    _write_if_changed(path, payload.encode())


def compile_tu(cand, out, objdump):
    """{symbol: compiled section size} for one TU, or None on failure."""
    cmd = [SEM_CC] + SEM_FLAGS + ['-I', 'include', '-I', 'libs/3ds_sdk/include',
                                  '-c', cand, '-o', out]
    r = subprocess.run(cmd, cwd=repo, capture_output=True, text=True)
    if r.returncode != 0:
        return None
    t = subprocess.run([objdump, '-t', out], capture_output=True, text=True).stdout
    # the scatter pins the whole SECTION, so its size (not the symbol size) is
    # what occupies the retail address range
    secsize = {}
    for h in subprocess.run([objdump, '-h', '-w', out], capture_output=True,
                            text=True).stdout.splitlines():
        f = h.split()
        if len(f) >= 3 and f[0].isdigit() and f[1].startswith('i.'):
            secsize[f[1]] = int(f[2], 16)
    defs = {}
    for line in t.splitlines():
        p = line.split()
        if len(p) >= 6 and p[1] in ('g', 'w') and p[2] == 'F':
            defs[p[-1]] = max(int(p[4], 16), secsize.get(p[3], 0))
    return defs


def candidate_tus(sym, hint, cached_tu):
    """[repo-relative TU] that may define `sym`, best guess first."""
    out = []
    for tu in (hint, cached_tu):
        if tu:
            out.append(tu)
    for root in ('src', 'libs/3ds_sdk/src'):
        path = os.path.join(repo, root)
        if not os.path.isdir(path):
            continue
        p = subprocess.run(['grep', '-rlF', '--include=*.cpp', sym, path],
                           capture_output=True, text=True)
        out += [os.path.relpath(f, repo) for f in p.stdout.split()
                if f.endswith('.cpp')]
    seen, uniq = set(), []
    for tu in out:
        if tu not in seen:
            seen.add(tu)
            uniq.append(tu)
    return uniq


def measure_semantic_sizes(wanted):
    """{symbol: compiled size}; `wanted` maps symbol -> explicit TU (or None).

    Sizes are cached in build/release/semantic_sizes.json keyed by TU mtime, so
    an unchanged port is never recompiled. Fresh TUs are compiled in parallel:
    an armcc invocation under Wine costs ~1s and there are ~180 semantic ports.
    """
    if not (os.path.isfile(SEM_CC)):
        print(f'warning: {SEM_CC} not found - cannot measure semantic ports; '
              'they stay stubbed', file=sys.stderr)
        return {}
    objdump = find_objdump()
    if objdump is None:
        print('warning: arm-none-eabi-objdump not found - cannot measure '
              'semantic ports; they stay stubbed', file=sys.stderr)
        return {}

    cache_path = semantic_cache_path()
    inputs = semantic_input_stamp()
    cache = load_semantic_cache(cache_path, inputs)
    old_cache = json.dumps(cache, sort_keys=True)

    sizes = {}
    todo = {}
    for sym, hint in wanted.items():
        rec = cache.get(sym)
        if rec:
            tu = os.path.join(repo, rec.get('tu', ''))
            try:
                stat = _stat_key(tu)
            except OSError:
                stat = None
            if stat == (rec.get('mtime'), rec.get('size_of_tu')):
                sizes[sym] = rec['size']
                continue
        todo[sym] = hint

    if not todo:
        return sizes

    chosen = {}
    for sym, hint in todo.items():
        rec = cache.get(sym, {})
        # Every semantic record names its TU; the source-tree grep is only a
        # fallback, and costs ~50 ms each, so do not run it for a known TU.
        if hint and os.path.isfile(os.path.join(repo, hint)):
            chosen[sym] = [hint]
            continue
        cands = candidate_tus(sym, hint, rec.get('tu'))
        if cands:
            chosen[sym] = cands
    groups = {}
    for sym, cands in chosen.items():
        groups.setdefault(cands[0], []).append(sym)

    tdir = os.path.join(repo, 'build_tools', 'temp', 'semantic_objs')
    os.makedirs(tdir, exist_ok=True)
    compiled = {}

    def compile_one(tu):
        cand = os.path.join(repo, tu)
        if not os.path.isfile(cand):
            return tu, None
        out = os.path.join(tdir, 'sem_' + re.sub(r'[^A-Za-z0-9]+', '_', tu) + '.o')
        return tu, compile_tu(cand, out, objdump)

    from concurrent.futures import ThreadPoolExecutor
    with ThreadPoolExecutor(max_workers=max(1, _args.jobs)) as pool:
        for tu, defs in pool.map(compile_one, groups):
            compiled[tu] = defs

    # A symbol whose first candidate did not define it gets the remaining
    # candidates, compiled on demand (rare: only when grep guessed a header or a
    # same-named file).
    for sym, cands in chosen.items():
        if sym not in sizes:
            tried = set(cands)
            for extra in candidate_tus(sym, None, None):
                if extra not in tried:
                    cands.append(extra)
        defs = None
        for tu in cands:
            defs = compiled.get(tu)
            if defs is None and tu not in compiled:
                cand = os.path.join(repo, tu)
                out = os.path.join(tdir, 'sem_' + re.sub(r'[^A-Za-z0-9]+', '_', tu) + '.o')
                defs = compile_tu(cand, out, objdump) if os.path.isfile(cand) else None
                compiled[tu] = defs
            if defs and sym in defs:
                sizes[sym] = defs[sym]
                cache[sym] = {'tu': tu, 'mtime': _stat_key(os.path.join(repo, tu))[0],
                              'size_of_tu': _stat_key(os.path.join(repo, tu))[1],
                              'size': defs[sym]}
                break
        else:
            print(f'warning: no source defines {sym}; semantic port ignored',
                  file=sys.stderr)

    for sym in list(todo):
        if sym not in sizes:
            cache.pop(sym, None)
    if json.dumps(cache, sort_keys=True) != old_cache:
        save_semantic_cache(cache_path, cache, inputs)
    return sizes


sem_sizes = {}
sem_blocked = {}
span_of = {}
for i, (addr, _name, _thumb) in enumerate(funcs):
    end = funcs[i + 1][0] if i + 1 < len(funcs) else BASE + len(CODE)
    span_of[addr] = end - addr
if SEMANTIC:
    sem_sizes = measure_semantic_sizes({sym: SEM_TU.get(stub) for stub, sym in SEMANTIC.items()})
    for stub, sym in list(SEMANTIC.items()):
        size = sem_sizes.get(sym)
        span = span_of.get(int(stub[5:], 16), 0) if stub.startswith('func_') else 0
        if size is None or span == 0 or size > span:
            sem_blocked[stub] = (sym, size, span)
            del SEMANTIC[stub]
    for stub, (sym, size, span) in sorted(sem_blocked.items()):
        print(f'warning: semantic port {stub} {sym} is '
              f'{"unmeasured" if size is None else f"{size} bytes"} for a '
              f'{span}-byte retail span - keeping it stubbed', file=sys.stderr)

# Spans: exec regions must sit on 4-byte boundaries (armasm AREAs are >=4
# aligned). Every 4-aligned function starts a new AREA; non-4-aligned (Thumb)
# functions are folded into the preceding AREA as exported labels at their
# offset, since their bytes are already covered by the preceding span.
entries = []          # (addr, name, end) of the AREAs actually emitted
folded = []           # (host_addr, offset, name) labels inside their host AREA
decompiled_entries = []  # (addr, name, symbol) ported to C/C++; no stub emitted
PORTED_BY_ADDR = {}   # addr -> image symbol, for stub bytes that call into a port
ported_kind = {}      # symbol -> 'exact' | 'semantic'
for i, (addr, name, thumb) in enumerate(funcs):
    nm = name_of[addr]
    if nm == '__ctr_start':
        continue
    # a bootstrap-named function (BOOTSTRAP) is recorded under its func_XXXXXXXX
    # stub name, its AREA name is the bootstrap symbol
    rec = (nm if (nm in DECOMPILED or nm in ASM or nm in SEMANTIC)
           else f'func_{addr:08x}')
    if rec in DECOMPILED or rec in ASM or rec in SEMANTIC:
        # Ported: no stub AREA. The preceding stub's span still ends here
        # (end == funcs[i+1][0]), so the compiled section slots in cleanly.
        if addr & 3:
            print(f'warning: {nm} is not 4-aligned; cannot pin a compiled '
                  'section - keeping it stubbed', file=sys.stderr)
        else:
            if rec in DECOMPILED:
                sym, kind = DECOMPILED[rec], 'exact'
            elif rec in ASM:
                sym, kind = ASM[rec], 'asm'
            else:
                sym, kind = SEMANTIC[rec], 'semantic'
            decompiled_entries.append((addr, nm, sym))
            ported_kind[sym] = kind
            if not sym.startswith('func_'):
                PORTED_BY_ADDR[addr] = sym
        continue
    end = funcs[i + 1][0] if i + 1 < len(funcs) else BASE + len(CODE)
    if addr & 3:
        if not entries or addr == entries[-1][0]:
            raise SystemExit(f'error: {nm} at {addr:#010x} has no host AREA '
                             'span to fold into')
        folded.append((entries[-1][0], addr - entries[-1][0], nm))
        entries[-1] = (entries[-1][0], entries[-1][1], end)
    elif end <= addr:
        # armlink accepts an empty AREA, so a stale span would silently emit a
        # zero-byte stub instead of failing: a start address at or past its
        # successor's means code_bin_functions.csv rows are out of order.
        raise SystemExit(f'error: {nm} at {addr:#010x} has an empty span '
                         f'(next function {end:#010x}); fix the size/rows in '
                         'code_bin_functions.csv')
    else:
        entries.append((addr, nm, end))

entries.sort()

# Every emitted file is a build input (the stub .s files are DEPENDS of the 55
# preproc.py custom commands, see CMakeLists.txt), so only touch a file when its
# content actually changed: an unconditional rewrite makes ninja reassemble all
# the nonmatch TUs and relink on every run.
def write_if_changed(path, data):
    try:
        with open(path, 'rb') as f:
            if f.read() == data:
                return False
    except FileNotFoundError:
        pass
    with open(path, 'wb') as f:
        f.write(data)
    return True


def write_text_if_changed(path, text):
    return write_if_changed(path, text.encode())


# extra labels resolve against the emitted AREAs, so the generated __bss AREA is
# created first: a label whose address is past the image end belongs in it (ZI,
# so its SPACE padding adds no bytes to code.bin).
IMAGE_END = BASE + len(CODE)
if BSS_RANGE is None and any(space == 'bss' for _s, _a, space in DATA_DECLS):
    BSS_RANGE = (IMAGE_END, max(a for _s, a, space in DATA_DECLS
                               if space == 'bss') + 4)
if BSS_RANGE:
    bss_start, bss_end = BSS_RANGE
    if bss_start != IMAGE_END:
        raise SystemExit(f'error: manifest bss starts at {bss_start:#x}, '
                         f'image ends at {IMAGE_END:#x}')
    # A dedicated AREA keeps the .bss symbols alive when the last function's
    # raw tail is ported.
    entries.append((bss_start, '__bss', bss_end))
    entries.sort()
entry_starts = [addr for addr, _n, _e in entries]

# host address -> offsets, indexed once: EXTRA_LABELS holds every declared
# global name, so the per-AREA lookups below must not rescan the whole list.
STOPS_BY_HOST = {}
for h, o, _s in PORTED_LABELS:
    STOPS_BY_HOST.setdefault(h, []).append(o)


def entry_stop(addr, end):
    """End of the bytes the emitted stub AREA actually contains."""
    offs = STOPS_BY_HOST.get(addr)
    return addr + min(offs) if offs else end


def owning_entry(addr):
    i = bisect.bisect_right(entry_starts, addr) - 1
    return entries[i] if i >= 0 else None


# bootstrap symbols + folded labels + data/extra_labels.csv all need EXPORTs;
# drop the ones already ported to their own compiled sections. Matching is by
# (host, offset) position: the record's symbol is the *compiled* name, which
# for folded func_XXXXXXXX labels differs from the stub label's export name.
EXTRA_LABELS = list(folded)
RAW_DATA_HOST = 0x006281d4  # last stub AREA: retail data tail, 0x6281d4..0x6a4000

# data/extra_labels.csv: one `<address>,<symbol>` per line, where <address> is
# the absolute address of the label in the retail image. The owning stub AREA
# and the offset inside it are derived here, and an address inside .bss is
# exported from the generated __bss AREA. A name that no raw AREA covers is
# skipped: a ported function's compiled section already defines it.
labels_csv = os.path.join(data_dir, 'extra_labels.csv')
if os.path.exists(labels_csv):
    with open(labels_csv) as f:
        for lineno, row in enumerate(csv.reader(f), 1):
            if not row or not row[0].strip() or row[0].lstrip().startswith('#'):
                continue
            if row[0].strip() == 'address':
                continue
            if len(row) < 2 or not row[1].strip():
                raise SystemExit(f'error: bad line {lineno} in {labels_csv}: '
                                 f'{row!r}')
            addr, sym = int(row[0], 0), row[1].strip()
            if BSS_RANGE and BSS_RANGE[0] <= addr < BSS_RANGE[1]:
                host = BSS_RANGE[0]
            else:
                owner = owning_entry(addr)
                host = None
                if owner and owner[0] <= addr < entry_stop(owner[0], owner[2]):
                    host = owner[0]
            if host is None:
                print(f'warning: {sym} at {addr:#010x} is not inside a raw stub '
                      f'AREA - skipped (ported source defines it)',
                      file=sys.stderr)
                continue
            EXTRA_LABELS.append((host, addr - host, sym))

# every data-tail export also gets its `var_XXXXXXXX` spelling: the older ported
# TUs reference the global by that name, the newer ones by a descriptive one, and
# both must resolve to the same bytes.
_data_hosts = {RAW_DATA_HOST} | ({BSS_RANGE[0]} if BSS_RANGE else set())
_extra, _seen = [], {sym for (_h, _o, sym) in EXTRA_LABELS}
for (h, o, sym) in list(EXTRA_LABELS):
    if o and h in _data_hosts:
        alias = 'var_%08x' % (h + o)
        if alias != sym and alias not in _seen:
            _seen.add(alias)
            _extra.append((h, o, alias))
EXTRA_LABELS += _extra

PORTED_LABEL_POS = {(h, o) for (h, o, _s) in PORTED_LABELS}
EXTRA_LABELS = [e for e in EXTRA_LABELS if (e[0], e[1]) not in PORTED_LABEL_POS]
# A label exported from the start of an AREA that is now a ported standalone
# function has no stub left to export it from (the compiled section defines it).
PORTED_STANDALONE = {addr for addr, _n, _s in decompiled_entries}
EXTRA_LABELS = [e for e in EXTRA_LABELS
                if not (e[1] == 0 and e[0] in PORTED_STANDALONE)]

# --- data-declaration labels -------------------------------------------------
# export_statics.py declares every retail global by name. The build keeps the
# retail bytes (or the exheader .bss) and exports those names from the owning
# AREA instead of linking the generated definitions:
#   image -> a label at its offset inside the raw stub AREA that covers it
#   bss   -> a label inside the generated zero-filled __bss AREA after the image
# The declared .cpp files are excluded from the link in CMakeLists.txt.

def referenced_data_symbols():
    """Names of the generated data declarations referenced by the source tree.

    Exporting all ~138k declarations makes armasm hit its per-assembly symbol
    limit (it starts mis-parsing every line around 84k labels), and none of the
    unreferenced ones can appear in the image. Scanning the tree keeps the
    assemble/link cost proportional to what the ports actually use.

    grep does the scan in C: opening ~10k files from Python was the dominant
    cost of a warm run after the hex emission itself.
    """
    # POSIX ERE: no non-capturing groups (grep -E rejects `(?:...)`)
    pat = r'\b(var|str|rod)_[0-9a-f]{8}\b'
    roots = [os.path.join(repo, 'src'), os.path.join(repo, 'include'),
             os.path.join(repo, 'libs', '3ds_sdk', 'src'),
             os.path.join(repo, 'libs', '3ds_sdk', 'include')]
    roots = [r for r in roots if os.path.isdir(r)]
    if not roots:
        return set()
    cmd = ['grep', '-rhoE', pat,
           '--include=*.c', '--include=*.cc', '--include=*.cpp',
           '--include=*.h', '--include=*.hpp', '--include=*.inl', '--include=*.inc',
           '--exclude-dir=stubs', '--exclude-dir=build', '--exclude-dir=disassembly',
           # the declaration tables themselves name every symbol
           '--exclude=static_variables.h', '--exclude=static_variables.cpp',
           '--exclude=strings_table.h', '--exclude=strings_table.cpp',
           '--exclude=rodata_table.h', '--exclude=rodata_table.cpp',
           *roots]
    try:
        result = subprocess.run(cmd, capture_output=True, text=True)
        if result.returncode in (0, 1):
            return set(result.stdout.split())
    except OSError:
        pass
    # grep unavailable: same scan in Python (slower, only used off Linux)
    name = re.compile(pat)
    generated = {'static_variables.h', 'static_variables.cpp',
                 'strings_table.h', 'strings_table.cpp',
                 'rodata_table.h', 'rodata_table.cpp'}
    refs = set()
    for root in roots:
        for dirpath, dirnames, filenames in os.walk(root):
            dirnames[:] = [d for d in dirnames
                           if d not in ('stubs', 'build', 'disassembly')]
            for fn in filenames:
                if fn in generated or not fn.endswith(
                        ('.c', '.cc', '.cpp', '.h', '.hpp', '.inl', '.inc')):
                    continue
                try:
                    with open(os.path.join(dirpath, fn), errors='ignore') as f:
                        refs.update(m.group(0) for m in name.finditer(f.read()))
                except OSError:
                    pass
    return refs


_refs = referenced_data_symbols()
_existing_syms = {sym for (_h, _o, sym) in EXTRA_LABELS}
_n_image = _n_bss = _n_skipped = 0
for sym, addr, space in DATA_DECLS:
    if sym in _existing_syms:
        continue  # an explicit EXTRA_LABELS entry already exports this name
    if re.fullmatch(r'(?:var|str|rod)_[0-9a-f]{8}', sym) and sym not in _refs:
        _n_skipped += 1
        continue
    if space == 'bss':
        if BSS_RANGE is None or not (bss_start <= addr < bss_end):
            continue
        EXTRA_LABELS.append((bss_start, addr - bss_start, sym))
        _n_bss += 1
    else:
        host = owning_entry(addr)
        if host is None or host[1] == '__bss':
            continue
        start, _name, end = host
        if addr >= entry_stop(start, end):
            continue  # that range is compiled source now; it defines the symbol
        EXTRA_LABELS.append((start, addr - start, sym))
        _n_image += 1
    _existing_syms.add(sym)

LABELS_BY_HOST = {}
for h, o, s in EXTRA_LABELS:
    LABELS_BY_HOST.setdefault(h, []).append((o, s))
for _labels in LABELS_BY_HOST.values():
    _labels.sort()

# 1. per-function raw-byte .s files. ARM functions are emitted as DCB; Thumb
#    functions as DCI halfwords, which makes armasm set the Thumb bit on the
#    AREA symbols so armlink can interwork (the retail crt0 calls the Thumb
#    nninitStartUp with blx).
HEXT = tuple(b'0x%02x' % b for b in range(256))


def emit_dcb(out, start, end):
    chunk = CODE[start - BASE:end - BASE]
    for i in range(0, len(chunk), 16):
        out += b'\tDCB ' + b','.join(map(HEXT.__getitem__, chunk[i:i + 16])) + b'\n'


def emit_dci_thumb(out, start, end):
    chunk = CODE[start - BASE:end - BASE]
    if len(chunk) % 2:
        raise SystemExit(f"odd thumb span {start:08x}..{end:08x}")
    out += b''.join(b'\tDCI 0x%04x\n' % h
                    for h in struct.unpack('<%dH' % (len(chunk) // 2), chunk))


n_written = n_skipped = 0
for addr, name, end in entries:
    path = os.path.join(asm_dir, name + '.s')
    if name == '__bss':
        # Zero-filled area for the declared .bss globals. It is ZI (NOINIT), so
        # it adds no bytes to code.bin; the labels are placed at their retail
        # offsets inside the reserved span.
        out = bytearray(b'\tAREA |i.__bss|, DATA, READWRITE, NOINIT\n')
        out += b'\tEXPORT __bss\n__bss\n'
        pos = addr
        for off, sym in LABELS_BY_HOST.get(addr, ()):
            if off > pos - addr:
                out += b'\tSPACE 0x%x\n' % (off - (pos - addr))
                pos = addr + off
            out += b'\tEXPORT ' + sym.encode() + b'\n' + sym.encode() + b'\n'
        if end > pos:
            out += b'\tSPACE 0x%x\n' % (end - pos)
        out += b'\tEND\n'
        if write_if_changed(path, out):
            n_written += 1
        else:
            n_skipped += 1
        continue
    # ported offset labels inside this AREA terminate the stub's span there
    stop = entry_stop(addr, end)
    thumb = thumb_of.get(addr)
    out = bytearray(b'\tAREA |i.' + name.encode() + b'|, CODE, READONLY\n')
    if thumb:
        out += b'\tCODE16\n'
    out += b'\tEXPORT ' + name.encode() + b'\n' + name.encode() + b'\n'
    pos = addr
    for off, sym in LABELS_BY_HOST.get(addr, ()):
        if off > 0:
            (emit_dci_thumb if thumb else emit_dcb)(out, pos, addr + off)
            pos = addr + off
        out += b'\tEXPORT ' + sym.encode() + b'\n' + sym.encode() + b'\n'
    (emit_dci_thumb if thumb else emit_dcb)(out, pos, stop)
    out += b'\tEND\n'
    if write_if_changed(path, out):
        n_written += 1
    else:
        n_skipped += 1

# 2. stub .cpp files, ~400 functions each
PER_FILE = 400
func_names = [name for _, name, _ in entries]
n_stubs = (len(func_names) + PER_FILE - 1) // PER_FILE
for i in range(n_stubs):
    chunk = func_names[i * PER_FILE:(i + 1) * PER_FILE]
    with io.StringIO() as f:
        f.write('#include "non_matchings.hpp"\n\n')
        for nm in chunk:
            f.write(f'GLOBAL_ASM("asm/non_matchings/{nm}.s")\n')
        write_text_if_changed(os.path.join(stub_dir, f'stubs_{i:03d}.cpp'),
                              f.getvalue())
# a shrinking stub set leaves stale chunk files behind, and CMake globs them:
# two chunks then define the same AREA labels (L6200E multiply defined).
for stale in os.listdir(stub_dir):
    m = re.fullmatch(r'stubs_(\d+)\.cpp', stale)
    if m and int(m.group(1)) >= n_stubs:
        os.remove(os.path.join(stub_dir, stale))

# 3. scatter file + keep list (--remove must not strip the AREAs). Regions are
#    merged and sorted by address: stub AREAs plus the compiled sections of
#    ported functions.
regions = [(addr, name, f'i.{name}') for addr, name, _ in entries]
regions += [(addr, sym, f':gdef:{sym}') for addr, _name, sym in decompiled_entries]
regions += [(h + o, s, f':gdef:{s}') for (h, o, s) in PORTED_LABELS]
regions.sort()

# 4. zero pads for semantic ports whose compiled section is shorter than the
#    retail span (see pad_dir below). They are separate regions pinned right
#    after the compiled section; section order inside one region is not
#    guaranteed, a fixed address is.
semantic_syms = {sym for sym, kind in ported_kind.items() if kind == 'semantic'}
pads = {}  # symbol -> (address, residual)
pad_dir = os.path.join(repo, 'disassembly', 'asm', 'semantic')
for addr, _name, sym in decompiled_entries:
    if sym not in semantic_syms:
        continue
    residual = span_of.get(addr, 0) - sem_sizes.get(sym, 0)
    if residual <= 0:
        continue
    pads[sym] = (addr + sem_sizes[sym], residual)
    body = bytearray(f'\tAREA |i.__semantic_pad_{sym}|, CODE, READONLY\n'.encode())
    body += f'\tEXPORT __semantic_pad_{sym}\n__semantic_pad_{sym}\n'.encode()
    body += f'\tSPACE {residual}\n\tEND\n'.encode()
    write_if_changed(os.path.join(pad_dir, sym + '.s'), body)
for stale in os.listdir(pad_dir):
    stem = stale[:-2] if stale.endswith('.s') else None
    if stem and stem not in pads:
        os.remove(os.path.join(pad_dir, stale))

# ported regions whose object has a referenced `.constdata` section (a data
# word such as var_001074e0 used by the function) that has no other home.
# armlink places it in the region right after the compiled function.
CONSTDATA_REGIONS = {'_ZN4gfl25debug13GFLassertStopEPKcjS2_'}

blocks = []
for addr, label, selector in regions:
    block = f'\t{label} 0x{addr:08x}\n\t{{\n\t\t* ({selector})\n'
    if label in CONSTDATA_REGIONS:
        block += '\t\t* (.constdata)\n'
    block += '\t}\n'
    blocks.append((addr, block))
for sym, (pad_addr, _residual) in pads.items():
    blocks.append((pad_addr,
                   f'\t__semantic_pad_{sym} 0x{pad_addr:08x}\n\t{{\n'
                   f'\t\t* (:gdef:__semantic_pad_{sym})\n\t}}\n'))
blocks.sort(key=lambda item: item[0])

with io.StringIO() as f:
    f.write('text 0x00100000\n{\n')
    f.write('\t__ctr_start 0x00100000\n\t{\n\t\t* (:gdef:__ctr_start)\n\t}\n')
    for _addr, block in blocks:
        f.write(block)
    f.write('}\n')
    write_text_if_changed(os.path.join(data_dir, 'momijis.ld'), f.getvalue())

with io.StringIO() as f:
    f.write('--keep=__ctr_start\n')
    for _addr, name, _ in entries:
        f.write(f'--keep={name}\n')
    for _addr, _name, sym in decompiled_entries:
        f.write(f'--keep={sym}\n')
    for _h, _o, sym in PORTED_LABELS:
        f.write(f'--keep={sym}\n')
    for sym in pads:
        f.write(f'--keep=__semantic_pad_{sym}\n')
    write_text_if_changed(os.path.join(data_dir, 'keep_symbols.txt'), f.getvalue())

# stale .s for ported functions (replace_stub deletes them; clean up here too)
for _addr, name, _sym in decompiled_entries:
    stale = os.path.join(asm_dir, name + '.s')
    if os.path.exists(stale):
        os.remove(stale)

print(f"wrote {len(entries)} function asm files to {asm_dir} "
      f"({n_written} written, {n_skipped} unchanged)")
print(f"wrote {n_stubs} stub sources to {stub_dir}")
print(f"wrote {data_dir}/momijis.ld and {data_dir}/keep_symbols.txt "
      f"({len(entries) + 1 + len(decompiled_entries)} entries)")
if DATA_DECLS:
    print(f"exported {_n_image + _n_bss} referenced declared global(s) "
          f"({_n_image} image labels, {_n_bss} bss labels; "
          f"{_n_skipped} unreferenced declarations skipped)")
if decompiled_entries:
    exact = [n for _a, n, s in decompiled_entries if ported_kind[s] == 'exact']
    asm = [n for _a, n, s in decompiled_entries if ported_kind[s] == 'asm']
    sem = [n for _a, n, s in decompiled_entries if ported_kind[s] == 'semantic']
    print(f'excluded {len(decompiled_entries)} ported function(s) from stubs '
          f'({len(exact)} exact, {len(asm)} asm, {len(sem)} semantic)')
    if sem:
        print('  semantic: ' + ', '.join(sem))
    if pads:
        print('  semantic zero pads: ' +
              ', '.join(f'{s}+{n}' for s, (_a, n) in sorted(pads.items())))