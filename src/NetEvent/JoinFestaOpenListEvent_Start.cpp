// NetEvent::JoinFestaOpenList::JoinFestaOpenListEvent::Start @ 0x00437d48
// (32-byte retail span, 0x00437d48..0x00437d68).
// Start step: builds the list work object from the descriptor at +0x20 with
// 0x004046e8, keeps it at +0x28, and copies this event's +0x24 word into the
// work's own +0x24 slot.
//
// Image symbol: _ZN8NetEvent17JoinFestaOpenList22JoinFestaOpenListEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The class has no header: the descriptor at +0x20, the work pointer
// at +0x28 and the copied word at +0x24 have no members, and the work type the
// call returns is untyped in the tree.
//
// C++ equivalent:
//   void JoinFestaOpenListEvent::Start()
//   {
//       OpenListWork* pWork = func_004046e8(&m_descriptor20);
//       m_pWork28 = pWork;
//       pWork->dwUnk24 = m_dwUnk24;
//   }

extern "C"
{
__asm void _ZN8NetEvent17JoinFestaOpenList22JoinFestaOpenListEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004046e8
    push {r4, lr}
    mov r4, r0
    add r0, r0, #32
    bl func_004046e8
    str r0, [r4, #40]
    ldr r1, [r4, #36]
    str r1, [r0, #36]
    pop {r4, pc}
}
}
