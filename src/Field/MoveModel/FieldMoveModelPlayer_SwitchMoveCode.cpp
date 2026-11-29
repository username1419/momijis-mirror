// Field::MoveModel::FieldMoveModelPlayer::SwitchMoveCode @ 0x003aec74 (retail span
// 0x003aec74..0x003aec98, 36 bytes).
// Primary vtable slot 0x90: runs the base move-code setup and then enters the
// model's slot 0x7c with kind 2.
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveModelPlayer14SwitchMoveCodeEv
//
// Lane: assembly, arity. The class header models no base class, so the inherited
// slot 0x7c has no C++ name in this TU; the only way to spell it is a manual
// vtable load, which source_style.md §5 rules out. The base call is also pinned
// `Ev` while the FieldMoveModel header declares the override with a kind argument.
//
// C++ shape:
//   void FieldMoveModelPlayer::SwitchMoveCode()
//   {
//       FieldMoveModel::SwitchMoveCode();   // pinned Ev: no argument is passed in r1
//       vfunc_31(2);                  // inherited slot 0x7c
//   }

#include <Field/MoveModel/FieldMoveModelPlayer.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldMoveModelPlayer14SwitchMoveCodeEv()
{
    IMPORT _ZN5Field9MoveModel14FieldMoveModel14SwitchMoveCodeEj
    push {r4, lr}
    mov r4, r0
    bl _ZN5Field9MoveModel14FieldMoveModel14SwitchMoveCodeEj
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #0x7c]
    mov r0, r4
    pop {r4, lr}
    bx r2
}
}
