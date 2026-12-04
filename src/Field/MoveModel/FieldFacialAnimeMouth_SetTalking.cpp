// Field::MoveModel::FieldFacialAnimeMouth vtable slot 0x2c: starts or stops the
// talking animation and selects the model expression.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void Field::MoveModel::FieldFacialAnimeMouth::SetTalking(s32 talking)
//   {
//       if (this->vfunc_6())                     // vtable +0x18
//           gfl2::debug::GFLassert(0, 0, 0, 0);
//       if ((m_talking118 != 0) == (talking != 0))
//           return;
//       if (talking != 0) {
//           m_target114->expression = 3;         // +0xec
//           m_state = 1;                         // +0x04
//       } else {
//           m_target114->expression = 1;
//           m_state = 2;
//       }
//       m_talking118 = talking;
//       m_unk11c = m_unk120 = m_unk124 = 0;
//   }
//
// Retail span 0x003b150c..0x003b15a8 (156 bytes).

#include <Field/MoveModel/FieldFacialAnimeMouth.h>

extern "C"
{
__asm void _ZN5Field9MoveModel21FieldFacialAnimeMouth10SetTalkingEi()
{
    IMPORT _ZN4gfl25debug9GFLassertEPKcjiS2_
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #0x18]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_003b1548
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b _ZN4gfl25debug9GFLassertEPKcjiS2_
L_003b1548
    ldrb r0, [r4, #0x118]
    cmp r5, #0
    beq L_003b1574
    cmp r0, #0
    bne L_003b15a4
    ldr r0, [r4, #0x114]
    mov r1, #3
    strb r1, [r0, #0xec]
    mov r0, #1
    nop
    b L_003b158c
L_003b1574
    cmp r0, #0
    beq L_003b15a4
    ldr r0, [r4, #0x114]
    mov r1, #1
    strb r1, [r0, #0xec]
    mov r0, #2
L_003b158c
    strb r0, [r4, #4]
    mov r0, #0
    strb r5, [r4, #0x118]
    str r0, [r4, #0x11c]
    str r0, [r4, #0x120]
    str r0, [r4, #0x124]
L_003b15a4
    pop {r4, r5, r6, pc}
}
}
