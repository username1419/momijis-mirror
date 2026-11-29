// App::PokeList::PokeListSimpleFrame::Thunk_Thunk_vfunc_18 (non-virtual thunk) @ 0x004ccc98
// (12-byte retail span, 0x004ccc98..0x004ccca4).
// Slot 6 of the +0x18 app::ui::UIInputListener sub-object: sets the "finished"
// byte at +0x4e of the listener view and returns.
//
// Image symbol: _ZThn24_N3App8PokeList19PokeListSimpleFrame14Thunk_Thunk_vfunc_18Ev
//
// Lane: asm-thunk. armcc emits a secondary-base thunk as a branch to the primary
// slot, but retail carries a hand-copied body written against the shifted
// sub-object; `_ZThn24_` itself comes from the multiple-inheritance declaration
// the tree does not have.
//
// C++ shape: `void Thunk_vfunc_18() { *(u8*)((u8*)this + 0x4e) = 1; }`
extern "C"
{
__asm void _ZThn24_N3App8PokeList19PokeListSimpleFrame14Thunk_Thunk_vfunc_18Ev()
{
    mov r1, #1
    strb r1, [r0, #78]
    bx lr
}
}
