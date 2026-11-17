// Field::MoveModel::FieldMoveModelPlayer::vfunc_23 @ 0x003b02ec (retail span
// 0x003b02ec..0x003b0314, 40 bytes).
// The player's per-frame animation update (vtable slot 0x5c): it runs the base
// update, then the two player-specific passes at 0x003b0618 and 0x003af5b0, and
// finishes by falling through into the GameManager singleton accessor that retail
// keeps as the very next function.
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveModelPlayer8vfunc_23Ev
//
// Lane: assembly. The body has no epilogue of its own: after the frame restore it
// ends in a `mov r0,r0` that is the entry padding of the neighbouring
// SingletonAccessor<GameSys::GameManager>::GetInstance at 0x003b0314, so the call is
// a fall-through into an unsplit function rather than a branch C++ could emit
// (notes/asm_to_cpp.md, "Un-split neighbouring functions").

#include <Field/MoveModel/FieldMoveModelPlayer.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldMoveModelPlayer8vfunc_23Ev()
{
    IMPORT _ZN5Field9MoveModel14FieldMoveModel8vfunc_23Ev
    IMPORT func_003b0618
    IMPORT func_003af5b0
    push {r4, lr}
    mov r4, r0
    bl _ZN5Field9MoveModel14FieldMoveModel8vfunc_23Ev
    mov r0, r4
    bl func_003b0618
    mov r0, r4
    bl func_003af5b0
    mov r0, r4
    pop {r4, lr}
    mov r0, r0
}
}
