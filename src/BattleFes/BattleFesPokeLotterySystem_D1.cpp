// BattleFes::BattleFesPokeLotterySystem::~BattleFesPokeLotterySystem @ 0x0045e1f8
// (retail span 0x0045e1f8..0x0045e248, 80 bytes, 4 of them the vptr literal).
// Complete-object destructor: installs the class vptr and releases the three
// list objects at +0x9d0..+0x9d8 through vtable slot +0x8, clearing each slot.
//
// Image symbol: _ZN9BattleFes26BattleFesPokeLotterySystemD1Ev
//
// Lane: asm. Destructor lane: the vptr is the fixed literal 0x0064d528 (vtable
// +8) loaded from the pool word at 0x0045e244; a C++ definition replaces it
// with a _ZTV reference and emits the D0 sibling as well, the same key-function
// shape measured on src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp.
//
// C++ equivalent:
//   m_vptr = (void*)0x0064d528;
//   for (u32 i = 0; i < 3; i++)
//       if (m_apList9d0[i] != NULL) { m_apList9d0[i]->Release(); m_apList9d0[i] = NULL; }
extern "C"
{
__asm void _ZN9BattleFes26BattleFesPokeLotterySystemD1Ev()
{
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, [pc, #56]
    mov r7, r4
    str r0, [r6]
|L45e210|
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #0x9d0]
    cmp r0, #0
    beq |L45e230|
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r7, [r5, #0x9d0]
|L45e230|
    add r4, r4, #1
    cmp r4, #3
    bcc |L45e210|
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x0064d528
}
}
