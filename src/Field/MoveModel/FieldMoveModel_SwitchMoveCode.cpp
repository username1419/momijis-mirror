// Field::MoveModel::FieldMoveModel::SwitchMoveCode @ 0x003ab814 (68-byte retail span,
// 0x003ab814..0x003ab858).
//
// Switches the move code (vtable slot 0x90): writes the kind byte at +0x2c, hands
// the manager the 0x168-based word pair, stores the new move-code object at
// +0x168 and tail-calls its slot 0x08 with the move-code work area at +0x16c.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel14SwitchMoveCodeEj
//
// Lane: asm. The pin spells no parameters while the body takes the kind from r1
// and the header declares `void SwitchMoveCode(u32 kind)`; the matching C++ name
// mangles to ...8SwitchMoveCodeEj, so the symbol would need a repin.
//
// C++ equivalent:
//   void Field::MoveModel::FieldMoveModel::SwitchMoveCode(u32 kind)
//   {
//       m_moveKind = (u8)kind;                       // +0x2c
//       func_003aea98(&m_moveCodeWork, this, dwUnk1e0, dwUnk1e4);
//       m_pMoveCode = func_003ae978(kind);           // +0x168
//       m_pMoveCode->vfunc_2(&m_moveCodeWork);       // slot 0x08, +0x16c
//   }

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel14SwitchMoveCodeEj()
{
    IMPORT func_003ae978
    IMPORT func_003aea98
    push {r4, r5, r6, lr}
    add r2, r0, #480
    strb r1, [r0, #44]
    mov r5, r1
    mov r4, r0
    mov r1, r0
    ldm r2, {r2, r3}
    add r0, r0, #364
    bl func_003aea98
    mov r0, r5
    bl func_003ae978
    str r0, [r4, #360]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    add r1, r4, #364
    pop {r4, r5, r6, lr}
    bx r2
}
}
