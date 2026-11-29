// app::tool::PaneListView::ReturnTrue24Thunk, +0x80 sub-object @ 0x004c9aac (retail span
// 0x004c9aac..0x004c9ab4, 8 bytes). The body returns 1 and never adjusts `this`, so the +0x80
// displacement the symbol names has no effect in it.
//
// Image symbol: _ZThn128_N3app4tool12PaneListView17ReturnTrue24ThunkEv
//
// Embedded asm: an adjustor thunk whose body is only the constant return; the adjusted entry
// point exists for the sub-object's vtable and has no separate C++ definition.

extern "C"
{
// C++: bool app::tool::PaneListView::ReturnTrue24Thunk() { return true; }   // thunk: no `this` use
__asm void _ZThn128_N3app4tool12PaneListView17ReturnTrue24ThunkEv()
{
    mov r0, #1
    bx lr
}
}
