// App::PokeList::PokeListJoinDraw::Thunk_Thunk_vfunc_29 (non-virtual thunk) @ 0x002e8c10
// (8-byte retail span, 0x002e8c10..0x002e8c18).
// Shifts `this` from the +0x80 app::ui::UIInputListener sub-object back to the
// containing PokeListJoinDraw and falls through into Thunk_vfunc_29, slot 2 of that
// listener.
//
// Image symbol: _ZThn128_N3App8PokeList16PokeListJoinDraw14Thunk_Thunk_vfunc_29Ev
//
// Lane: asm-thunk. `_ZThn128_` is armcc's artifact of the secondary
// app::ui::UIInputListener base; the body is the mandatory `sub r0,r0,#0x80`
// plus the `mov r0,r0` interworking pad, and no C++ definition produces either
// the spelling or the pad.
//
// C++ shape: `void Thunk_vfunc_29() { /* this -= 0x80 */ }`
extern "C"
{
__asm void _ZThn128_N3App8PokeList16PokeListJoinDraw14Thunk_Thunk_vfunc_29Ev()
{
    sub r0, r0, #128
    mov r0, r0
}
}
