// App::PokeList::PokeListBaseDraw::~PokeListBaseDraw @ 0x002e86b8 (retail span
// 0x002e86b8..0x002e86c8, 16 bytes).
// Deleting destructor. The base draw class owns nothing, so the teardown is the
// inherited app::ui::UIView destructor followed by operator delete.
//
// Image symbol: _ZN3App8PokeList16PokeListBaseDrawD0Ev
//
// Lane: asm, deleting destructor. `virtual ~PokeListBaseDraw() {}` emits the
// D0/D1/D2 trio and each variant is a separately pinned symbol with its own
// region (notes/asm_to_cpp.md, destructors); D1 in the neighbouring TU is a bare
// tail call while this D0 must add the operator delete call itself.
extern "C"
{
__asm void _ZN3App8PokeList16PokeListBaseDrawD0Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
