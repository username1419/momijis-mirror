// App::PokeList::PokeListWazaSodateyaFrame::vfunc_12 (non-virtual thunk) @
// 0x004ccca4 (20-byte retail span, 0x004ccca4..0x004cccb8).
// Slot 0 of the +0x18 app::ui::UIInputListener sub-object: marks the frame's
// input flag at +0xe4 through the pointer at +0x18, raises the sub-object's own
// field at -0x14, and returns.
//
// Image symbol: _ZThn24_N3App8PokeList25PokeListWazaSodateyaFrame16NotifyDrawClosedEv
//
// Lane: asm-thunk. `_ZThn24_` is armcc's secondary-base thunk spelling, and the
// body is a hand-written copy against the shifted object (the store at
// `[this - 0x14]` and the double indirection through `+0x18`); C++ can only emit
// a branch to the primary slot.
//
// C++ shape:
//   void vfunc_12()
//   {
//       Unk18* p = *(Unk18**)((u8*)this + 0x18);
//       p->bUnkE4 = 1;
//       *(s32*)((u8*)this - 0x14) = 1;
//   }
extern "C"
{
__asm void _ZThn24_N3App8PokeList25PokeListWazaSodateyaFrame16NotifyDrawClosedEv()
{
    ldr r2, [r0, #0x18]
    mov r1, #1
    strb r1, [r2, #0xe4]
    str r1, [r0, #-0x14]
    bx lr
}
}
