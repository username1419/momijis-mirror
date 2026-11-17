// app::util::GetPaneHelper::~GetPaneHelper @ 0x0030e980 (4-byte retail span,
// 0x0030e980..0x0030e984).
// Complete-object destructor of the pane cache helper. The class owns no
// resource that outlives it, so the body is a bare return; it runs when the view
// that holds the helper is torn down.
//
// Image symbol: _ZN3app4util13GetPaneHelperD1Ev
//
// Embedded asm: destructor slot. The C++ definition `~GetPaneHelper() {}` also
// emits the D0 and D2 variants, and retail keeps the deleting destructor as a
// separate body with no scatter region here (notes/asm_to_cpp.md).

extern "C"
{
// C++ shape: ~GetPaneHelper() {}  - nothing to release.
__asm void _ZN3app4util13GetPaneHelperD1Ev()
{
    bx lr
}
}
