// NetEvent::EggHatching::EggHatchingEvent::Update @ 0x00433af4 (retail span
// 0x00433af4..0x00433b74, 128 bytes).
//
// vtable slot +0x10, a three-state poll that takes the event context in r1. From
// state 0 it compares the context's +0x14 word against this object's +0xbc entry
// through func_004b78e4 and clears that entry: with the +0xd4 byte clear it
// hands the context and +0xc0 to func_0031a944, moves to state 1 and returns
// true, while with +0xd4 set it moves straight to state 2 and returns false.
// State 1 advances to state 2 and returns true, and every state past 1 returns
// true without a store.
//
// Image symbol: _ZN8NetEvent11EggHatching16EggHatchingEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The class has no header, so the +0x8/+0xbc/+0xc0/+0xd4 slots have
// no names, and retail holds the state constant 2 in r7, a callee-saved
// register, across both calls.
//
// C++ equivalent:
//   // contextUnk14 is pContext+0x14; the context type has no header.
//   bool EggHatchingEvent::Update(void* pContext)   // vtable slot +0x10
//   {
//       if (m_dwUnk8 == 0)
//       {
//           if (func_004b78e4(contextUnk14, m_pUnkbc) != 0)
//           {
//               return false;
//           }
//           bool bFlag = m_bUnkd4 != 0;
//           m_pUnkbc = NULL;
//           if (bFlag)
//           {
//               m_dwUnk8 = 2;
//               return false;
//           }
//           func_0031a944(pContext, &m_unkc0);
//           m_dwUnk8 = 1;
//           return true;
//       }
//       if (m_dwUnk8 == 1)
//       {
//           m_dwUnk8 = 2;
//       }
//       return true;
//   }
extern "C"
{
__asm void _ZN8NetEvent11EggHatching16EggHatchingEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004b78e4
    IMPORT func_0031a944
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0, #8]
    mov r7, #2
    mov r5, #0
    cmp r0, #0
    beq L_00433b28
    cmp r0, #1
    movne r5, #1
    beq L_00433b54
L_00433b20
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}
L_00433b28
    ldr r1, [r4, #188]
    ldr r0, [r6, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_00433b20
    ldrb r1, [r4, #212]
    mov r0, #0
    str r0, [r4, #188]
    cmp r1, #0
    beq L_00433b5c
L_00433b54
    str r7, [r4, #8]
    b L_00433b20
L_00433b5c
    add r1, r4, #192
    mov r0, r6
    bl func_0031a944
    mov r0, #1
    str r0, [r4, #8]
    b L_00433b20
}
}
