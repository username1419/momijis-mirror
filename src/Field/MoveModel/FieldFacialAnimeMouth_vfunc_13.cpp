// Field::MoveModel::FieldFacialAnimeMouth::vfunc_13 @ 0x003b1470 (52-byte retail
// span, 0x003b1470..0x003b14a4), vtable slot 0x34.
// Resets the mouth channel: it clears the expression byte at +0xec of the talk
// model at +0x114, stops talking through its own slot +0x2c (vfunc_11(0)) and
// clears the animation state byte at +0x04.
//
// Image symbol: _ZN5Field9MoveModel21FieldFacialAnimeMouth8vfunc_13Ev
//
// Lane: asm-alloc. The talk model is the base class's private `u32 m_target114`,
// so the C++ form cannot write its +0xec expression byte without an accessor or
// a retype of that shared header field, which this batch may not do. The body
// otherwise only needs the state byte and the virtual call.
//
// C++ equivalent:
//   void Field::MoveModel::FieldFacialAnimeMouth::vfunc_13()
//   {
//       m_pTalkModel->expressionEC = 0;   // +0x114 -> +0xec
//       vfunc_11(0);                      // vtable +0x2c
//       m_state = 0;                      // +0x04
//   }

#include <Field/MoveModel/FieldFacialAnimeMouth.h>

extern "C"
{
__asm void _ZN5Field9MoveModel21FieldFacialAnimeMouth8vfunc_13Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #0x114]
    mov r1, #0
    strb r1, [r0, #0xec]
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #0x2c]
    mov r0, r4
    blx r2
    mov r0, #0
    strb r0, [r4, #4]
    pop {r4, pc}
}
}
