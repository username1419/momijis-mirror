// NetEvent::GameSync::GameSyncEvent::Update @ 0x0043cbc8 (retail span
// 0x0043cbc8..0x0043cc28, 96 bytes).
//
// vtable slot +0x10, a two-step state machine on the word at +0x8. From state 0
// it asks func_004029b4 about the +0x20 sub-object, stores the answer at +0x24
// and moves to state 1; from state 1 it compares the context's +0x14 word with
// that stored answer through func_004b78e4 and reports true when the two
// differ. Every other state answers false without touching anything.
//
// Image symbol: _ZN8NetEvent8GameSync13GameSyncEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The class has no header, so the +0x8/+0x20/+0x24 slots have no
// names; the state store is also the pre-indexed write-back
// `str r1, [r4, #8]!`, which leaves r4 on the state word so the following +0x24
// store reuses the same base register, a form armcc does not emit for two
// separate member stores.
//
// C++ equivalent:
//   // contextUnk14 is pContext+0x14; the context type has no header.
//   bool GameSyncEvent::Update(void* pContext)   // vtable slot +0x10
//   {
//       if (m_dwUnk8 == 0)
//       {
//           m_dwUnk24 = func_004029b4(&m_unk20);
//           m_dwUnk8 = 1;
//           return false;
//       }
//       if (m_dwUnk8 != 1)
//       {
//           return false;
//       }
//       return func_004b78e4(contextUnk14, m_dwUnk24) == 0;
//   }
extern "C"
{
__asm void _ZN8NetEvent8GameSync13GameSyncEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004029b4
    IMPORT func_004b78e4
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, #0
    cmp r0, #0
    beq L_0043cbec
    cmp r0, #1
    bne L_0043cc20
    b L_0043cc04
L_0043cbec
    add r0, r4, #32
    bl func_004029b4
    mov r1, #1
    str r1, [r4, #8]!
    str r0, [r4, #28]
    b L_0043cc20
L_0043cc04
    ldr r0, [r4, #36]
    ldr r2, [r1, #20]
    mov r1, r0
    mov r0, r2
    bl func_004b78e4
    cmp r0, #0
    moveq r5, #1
L_0043cc20
    mov r0, r5
    pop {r4, r5, r6, pc}
}
}
