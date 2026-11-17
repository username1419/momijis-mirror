// Field::EventMapJumpWithoutField::~EventMapJumpWithoutField @ 0x003a23d8
// (retail span 0x003a23d8..0x003a23f8, 32 bytes, 4 of them the vptr literal).
// Complete-object destructor (vtable slot 0x0): installs the class vptr
// 0x0064a0b8 and tail-calls the GameSys::GameEvent destructor.
//
// Image symbol: _ZN5Field24EventMapJumpWithoutFieldD1Ev
//
// Lane: asm. Destructor lane: fixed vptr literal from the pool word at
// 0x003a23f4, and the `this` adjustment back to the object start goes through a
// pre-indexed `str r1,[r0],#80` followed by `sub r0,r0,#80`; C++ emits the
// D0/D1/D2 trio, references _ZTV and never produces that writeback (measured on
// src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp).
//
// C++ equivalent:
//   Field::EventMapJumpWithoutField::~EventMapJumpWithoutField() {}

#include <Field/EventMapJumpWithoutField.h>

extern "C"
{
__asm void _ZN5Field24EventMapJumpWithoutFieldD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr	r1, [pc, #20]
    push	{r4, lr}
    str	r1, [r0], #80
    mov r0, r0
    pop	{r4, lr}
    sub	r0, r0, #80
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x0064a0b8
}
}
