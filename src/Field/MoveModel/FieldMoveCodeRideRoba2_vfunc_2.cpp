// Field::MoveModel::FieldMoveCodeRideRoba2::vfunc_2 @ 0x003aea18 (36-byte retail
// span, 0x003aea18..0x003aea3c).
// Primary vtable slot 0x08: runs the player ride move-code start and then stores
// the move code id 0xd in the work record's word at +0x04. The two words that end
// the span sit after the `pop {r4, lr}`: `mov r1, #0x58` (the work-block size the
// shared start-up asks for) and a `mov r0, r0` interworking pad.
//
// Image symbol: _ZN5Field9MoveModel22FieldMoveCodeRideRoba217ResetMoveCodeWorkEPv
//
// Embedded asm: the span's last two words are dead argument setup plus an
// interworking pad, which no C++ body emits, and the pin spells the slot with no
// arguments (`...7vfunc_2Ev`) although retail reads the work record from r1, so a
// source definition would have to mangle as `...7vfunc_2EPv`.
#include <Field/MoveModel/FieldMoveCodeRideRoba2.h>

extern "C"
{
// C++ shape (with the pin respelled to ...EPv):
//   FieldMoveCodePlayer::vfunc_2(pWork);
//   *(u32*)((u8*)pWork + 4) = 0xd;
__asm void _ZN5Field9MoveModel22FieldMoveCodeRideRoba217ResetMoveCodeWorkEPv()
{
    IMPORT _ZN5Field9MoveModel19FieldMoveCodePlayer7vfunc_2Ev
    push {r4, lr}
    mov r4, r1
    bl _ZN5Field9MoveModel19FieldMoveCodePlayer7vfunc_2Ev
    mov r0, #13
    str r0, [r4, #4]
    mov r0, r4
    pop {r4, lr}
    mov r1, #88
    mov r0, r0
}
}
