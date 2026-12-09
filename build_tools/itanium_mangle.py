#!/usr/bin/env -S uv run --script
"""Itanium/ARMCC symbol mangler for C++ function signatures.

Used by replace_stub.py to evaluate the armcc image symbol for a ported
function directly from its declaration, e.g.

    Result nn::svc::ArbitrateAddress(nn::Handle, u32, nn::os::ArbitrationType, s32, s64)
        -> _ZN2nn3svc16ArbitrateAddressENS_6HandleEjNS_2os15ArbitrationTypeEix

The emitted symbols are byte-for-byte what the project's RVCT 4.0 armcc emits
(for C++11/Itanium-style nested-name mangling). Verified against armcc output
for 15 functions (nn::svc::*, nn::err::CTR::*, gfl2::proc::Manager), including
the substitution-table behaviour (e.g. `nn::Handle` reused as `S1_`/`S2_`, and
`RKNS1_12FatalErrInfoE`).

Supported type surface:
  - builtin types: void, bool, char, wchar_t, (signed/unsigned) char/short/
    int/long/long long, float, double, long double
  - game-SDK typedefs: u8..u64, s8..s64, f32, f64, UNK_TYPE, UNK_RETURN,
    UNK_SIZE1/2/8, uintptr_t, intptr_t
  - cv-qualifiers, pointers, references
  - qualified names (nn::Handle, nn::os::ArbitrationType, ...) and global
    types (MemoryOperation, PageInfo, ...), including `struct`/`class`/`enum`
    elaborated specifiers
  - `(void)` / empty parameter lists; `...` variadic ellipsis

Unsupported (raises MangleError - pass the exact armcc symbol explicitly):
  - template-id types/names (Foo<int>), array types, function types, member
    pointers, non-type template arguments
"""

import re

_BUILTIN_WORDS = {
    'void', 'bool', 'wchar_t', 'char16_t', 'char32_t', 'char', 'short', 'int',
    'long', 'signed', 'unsigned', 'float', 'double',
}
_CV_WORDS = {'const', 'volatile'}
_CV_CODES = {'const': 'K', 'volatile': 'V'}
_ELABORATED = {'struct', 'class', 'enum'}

# game-SDK typedefs -> their Itanium builtin-type code
TYPEDEFS = {
    'u8': 'h', 'u16': 't', 'u32': 'j', 'u64': 'y',
    's8': 'a', 's16': 's', 's32': 'i', 's64': 'x',
    'f32': 'f', 'f64': 'd',
    'UNK_TYPE': 'i', 'UNK_RETURN': 'i',
    'UNK_SIZE1': 'c', 'UNK_SIZE2': 's', 'UNK_SIZE8': 'x',
    'uintptr_t': 'j', 'intptr_t': 'i',
}

_TOKEN_RE = re.compile(r'''
    \s+
    | (?P<ellipsis>\.\.\.)
    | (?P<punc>::|[*&<>,()\[\]])
    | (?P<id>[A-Za-z_][A-Za-z0-9_]*)
''', re.X)

_IDENT_RE = re.compile(r'[A-Za-z_][A-Za-z0-9_]*')


class MangleError(Exception):
    """Raised when a signature cannot be auto-mangled."""


def _is_ident(tok):
    return bool(tok) and _IDENT_RE.fullmatch(tok) is not None


def _cv_code(tok):
    return _CV_CODES.get(tok, '')


def tokenize(sig):
    toks = []
    for m in _TOKEN_RE.finditer(sig):
        if m.group('ellipsis'):
            toks.append('...')
        elif m.group('punc'):
            toks.append(m.group('punc'))
        elif m.group('id'):
            toks.append(m.group('id'))
    return toks


def _builtin_code(words):
    """Itanium builtin-type code for a run of builtin keywords."""
    unsigned = 'unsigned' in words
    longs = words.count('long')
    if 'void' in words:
        return 'v'
    if 'bool' in words:
        return 'b'
    if 'wchar_t' in words:
        return 'w'
    if 'char16_t' in words:
        return 'Ds'
    if 'char32_t' in words:
        return 'Di'
    if 'float' in words:
        return 'f'
    if 'double' in words:
        return 'e' if longs else 'd'
    if 'char' in words:
        return 'a' if unsigned else 'c'
    if 'short' in words:
        return 't' if unsigned else 's'
    if longs >= 2:
        return 'y' if unsigned else 'x'
    if longs == 1:
        return 'm' if unsigned else 'l'
    return 'j' if unsigned else 'i'


class Subs:
    """Itanium substitution table (canonical-encoding keys)."""

    def __init__(self):
        self.ents = []

    def lookup(self, canon):
        try:
            return self.ents.index(canon)
        except ValueError:
            return None

    def add(self, canon):
        if canon not in self.ents:
            self.ents.append(canon)

    @staticmethod
    def code(idx):
        return 'S_' if idx == 0 else f'S{idx - 1}_'


class _Named:
    """A (possibly qualified) name; no template support."""

    def __init__(self, comps):
        self.comps = comps


class _Base:
    """A base type node: a builtin code string or _Named, plus its cv."""

    def __init__(self, node, cv):
        self.node = node
        self.cv = cv


class _Ptr:
    def __init__(self, target, cv):
        self.target = target
        self.cv = cv


class _Ref:
    def __init__(self, target, cv):
        self.target = target
        self.cv = cv


class Mangler:
    """Parses a token stream and emits a mangled symbol with substitutions."""

    def __init__(self, toks):
        self.toks = toks
        self.pos = 0

    def peek(self, off=0):
        i = self.pos + off
        return self.toks[i] if i < len(self.toks) else None

    def advance(self):
        self.pos += 1

    # -- substitution-aware emission -------------------------------------

    def _write_prefix(self, comps, subs):
        """Encode the namespace/class prefix of a nested name.

        Follows the Itanium rule (as GCC/armcc): at each level check the whole
        remaining prefix in the substitution table first; if present emit one
        substitution reference, otherwise write the component and register the
        accumulated prefix.
        """
        if not comps:
            return ''
        return self._write_prefix_rec(len(comps) - 1, comps, subs)

    def _write_prefix_rec(self, i, comps, subs):
        acc2 = ''.join(f'{len(c)}{c}' for c in comps[:i + 1])
        idx = subs.lookup(acc2)
        if idx is not None:
            return Subs.code(idx)
        outer = '' if i == 0 else self._write_prefix_rec(i - 1, comps, subs)
        subs.add(acc2)
        return outer + f'{len(comps[i])}{comps[i]}'

    def _canon_named(self, comps):
        """Fully-written (substitution-free) encoding of a named type."""
        if len(comps) == 1:
            return f'{len(comps[0])}{comps[0]}'
        prefix = self._write_prefix(comps[:-1], Subs())
        return 'N' + prefix + f'{len(comps[-1])}{comps[-1]}' + 'E'

    def _emit_named(self, comps, subs):
        canon = self._canon_named(comps)
        idx = subs.lookup(canon)
        if idx is not None:
            return Subs.code(idx)
        if len(comps) == 1:
            out = canon
        else:
            prefix = self._write_prefix(comps[:-1], subs)
            out = 'N' + prefix + f'{len(comps[-1])}{comps[-1]}' + 'E'
        subs.add(canon)
        return out

    def _canon_type(self, t):
        if isinstance(t, _Base):
            cv = ''.join(t.cv)
            if isinstance(t.node, str):
                return cv + t.node
            return cv + self._canon_named(t.node.comps)
        if isinstance(t, _Ptr):
            return ''.join(t.cv) + 'P' + self._canon_type(t.target)
        if isinstance(t, _Ref):
            return ''.join(t.cv) + 'R' + self._canon_type(t.target)
        raise MangleError(f'unsupported type node {t!r}')

    def _emit_type(self, t, subs):
        if isinstance(t, _Base):
            cv = ''.join(t.cv)
            if isinstance(t.node, str):
                return cv + t.node
            return cv + self._emit_named(t.node.comps, subs)
        if isinstance(t, _Ptr):
            canon = ''.join(t.cv) + 'P' + self._canon_type(t.target)
            idx = subs.lookup(canon)
            if idx is not None:
                return Subs.code(idx)
            out = ''.join(t.cv) + 'P' + self._emit_type(t.target, subs)
            if not t.cv:
                subs.add(canon)
            return out
        if isinstance(t, _Ref):
            canon = ''.join(t.cv) + 'R' + self._canon_type(t.target)
            idx = subs.lookup(canon)
            if idx is not None:
                return Subs.code(idx)
            out = ''.join(t.cv) + 'R' + self._emit_type(t.target, subs)
            if not t.cv:
                subs.add(canon)
            return out
        raise MangleError(f'unsupported type node {t!r}')

    # -- parsing ----------------------------------------------------------

    def parse_type(self):
        """Parse one type and return its node."""
        cv = []
        while self.peek() in _CV_WORDS:
            cv.append(_cv_code(self.peek()))
            self.advance()
        node = self.parse_base_type()
        base = _Base(node, cv)
        suffixes = []  # ['P'|'R', cvlist], outermost first
        while True:
            t = self.peek()
            if t in _CV_WORDS:
                if suffixes:
                    suffixes[-1][1].append(_CV_CODES[t])
                else:
                    base.cv.append(_CV_CODES[t])
                self.advance()
            elif t == '*':
                suffixes.append(['P', []])
                self.advance()
            elif t == '&':
                suffixes.append(['R', []])
                self.advance()
            elif t == '[':
                raise MangleError('array types are not supported by the '
                                  'auto-mangler; pass the exact armcc symbol')
            else:
                break
        t = base
        for kind, scv in reversed(suffixes):
            t = _Ptr(t, scv) if kind == 'P' else _Ref(t, scv)
        return t

    def parse_base_type(self):
        t = self.peek()
        if t is None:
            raise MangleError('unexpected end of type')
        if t in _ELABORATED:
            self.advance()
            return self.parse_name_node()
        if t in _BUILTIN_WORDS:
            words = []
            while self.peek() in _BUILTIN_WORDS:
                words.append(self.peek())
                self.advance()
            return _builtin_code(words)
        if t in TYPEDEFS:
            if self.peek(1) == '::':
                raise MangleError(f'typedef {t!r} used as a namespace prefix')
            self.advance()
            return TYPEDEFS[t]
        if _is_ident(t):
            return self.parse_name_node()
        raise MangleError(f'unexpected token {t!r} in type')

    def parse_name_node(self):
        comps = []
        t = self.peek()
        if not _is_ident(t):
            raise MangleError(f'expected a name, got {t!r}')
        if t in TYPEDEFS and self.peek(1) != '::':
            # a typedef alone is handled in parse_base_type; treat a typedef
            # here only when it forms a namespace prefix (invalid anyway)
            raise MangleError(f'typedef {t!r} is not a class name')
        comps.append(t)
        self.advance()
        while self.peek() == '::':
            self.advance()
            t = self.peek()
            if not _is_ident(t):
                raise MangleError(f'expected a name component after ::, got {t!r}')
            comps.append(t)
            self.advance()
        if self.peek() == '<':
            raise MangleError('template arguments are not supported by the '
                              'auto-mangler; pass the exact armcc symbol')
        return _Named(comps)


def mangle_signature(sig):
    """Return the armcc symbol for a C++ function signature.

    E.g. 'Result nn::svc::ArbitrateAddress(nn::Handle, u32, ...)' ->
    '_ZN2nn3svc16ArbitrateAddressENS_6HandleEjNS_2os15ArbitrationTypeEix'.
    """
    toks = tokenize(sig)
    if not toks:
        raise MangleError(f'empty signature: {sig!r}')

    paren = next((i for i, t in enumerate(toks) if t == '('), None)
    if paren is None:
        raise MangleError(f'no argument list "(...)" in signature: {sig!r}')

    # The function name is the run of identifiers/`::` immediately before '('.
    i = paren - 1
    name_toks = []
    while i >= 0:
        t = toks[i]
        if t == '::':
            name_toks.append(t)
            i -= 1
            continue
        if _is_ident(t) and (i == paren - 1 or toks[i + 1] == '::'):
            name_toks.append(t)
            i -= 1
            continue
        break
    if not name_toks:
        raise MangleError(f'could not locate a function name before ( in {sig!r}')
    name_toks.reverse()
    start = paren - len(name_toks)

    m = Mangler(toks)
    m.pos = start
    name_node = m.parse_name_node()
    comps = name_node.comps
    if m.peek() != '(':
        raise MangleError('expected ( after the function name')
    m.advance()

    args = []
    ellipsis = False
    if m.peek() == ')':
        m.advance()
    elif m.peek() == 'void' and m.peek(1) == ')':
        m.advance()  # (void) == ()
        m.advance()
    else:
        while True:
            if m.peek() == '...':
                ellipsis = True
                m.advance()
                if m.peek() != ')':
                    raise MangleError('... must be the last parameter')
                m.advance()
                break
            args.append(m.parse_type())
            # optional parameter name (e.g. 'u32 addr' -> type 'u32')
            nxt = m.peek()
            if _is_ident(nxt) and nxt not in _BUILTIN_WORDS and nxt not in TYPEDEFS:
                m.advance()
            if m.peek() == ',':
                m.advance()
                continue
            if m.peek() == ')':
                m.advance()
                break
            raise MangleError(f'unexpected token {m.peek()!r} in parameter list')
    if m.pos != len(toks):
        raise MangleError(f'trailing tokens after the signature: {toks[m.pos:]!r}')

    # constructor / destructor special encodings
    unqual = comps[-1]
    if len(comps) >= 2 and comps[-2] == unqual:
        unqual_enc = 'C1'
    elif unqual.startswith('~'):
        unqual_enc = 'D1'
    else:
        unqual_enc = f'{len(unqual)}{unqual}'

    subs = Subs()
    if len(comps) == 1:
        name_enc = unqual_enc
    else:
        name_enc = 'N' + m._write_prefix(comps[:-1], subs) + unqual_enc + 'E'
        # armcc registers the complete nested-name (the function name itself)
        # in the substitution table before the parameters, so the first param
        # that repeats a prefix type gets a shifted S-index (e.g. the second
        # `const char*` in gfl2::debug::GFLassertStop(PKc, j, PKc) is S2_, not
        # S1_).
        subs.add(name_enc)

    body = ''.join(m._emit_type(a, subs) for a in args)
    if ellipsis:
        body += 'z'
    elif not args:
        body += 'v'
    return '_Z' + name_enc + body


if __name__ == '__main__':
    import sys

    for sig in sys.argv[1:]:
        try:
            print(f'{mangle_signature(sig)}\t{sig}')
        except MangleError as e:
            print(f'error: {e}', file=sys.stderr)
            sys.exit(1)