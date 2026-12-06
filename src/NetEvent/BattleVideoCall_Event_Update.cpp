// NetEvent::BattleVideoCall::Event::Update @ 0x004365bc (172-byte retail span,
// 0x004365bc..0x00436668).
// Poll step of the battle-video call event, driven by the state word at +0x8.
// State 0 builds the 0x18-byte work object from the allocator in the manager
// argument and registers it; state 1 copies bit 1 of the byte at +0x470 of the
// object at +0x1c into its byte +0x544 and sets byte +0x545, then reports done.
//
// Image symbol: _ZN8NetEvent15BattleVideoCall5Event6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The state-0 arm stores the class vptr literal 0x00649eac into the
// fresh object itself, right after the constructor call at 0x0040702c; C++ would
// let the constructor store it. The manager contributes only its +0x20 word, and
// the object at +0x1c is driven at the raw byte offsets +0x470, +0x544 and +0x545
// that no header declares.
//
// C++ equivalent:
//   bool Event::Update(Manager* pManager)
//   {
//       if (m_state8 == 0)
//       {
//           Work* pWork = new (pManager->pAllocator20) Work(pManager->GetWorkArg());  // 0x00402e30 / 0x0040702c
//           pManager->SetWork(pWork);                                                 // 0x00402e80
//           m_state8 = 1;
//           return true;
//       }
//       if (m_state8 == 1)
//       {
//           m_pContext1c->bUnk544 = (m_pContext1c->bUnk470 & 2) >> 1;
//           m_pContext1c->bUnk545 = 1;
//           return true;
//       }
//       return false;
//   }

extern "C"
{
__asm void _ZN8NetEvent15BattleVideoCall5Event6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00402e30
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0040702c
    IMPORT func_00402e80
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    cmp r0, #0
    beq L_004365dc
    cmp r0, #1
    beq L_0043663c
    b L_00436630
L_004365dc
    ldr r6, [r1, #32]
    mov r0, r6
    bl func_00402e30
    mov r1, r0
    mov r0, #24
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_00436620
    mov r5, r0
    mov r0, r6
    bl func_00402e30
    mov r1, r0
    mov r0, r5
    bl func_0040702c
    ldr r1, [pc, #68]
    str r1, [r0]
L_00436620
    mov r1, r0
    mov r0, r6
    bl func_00402e80
    mov r0, #1
L_00436630
    str r0, [r4, #8]
    mov r0, #0
    pop {r4, r5, r6, pc}
L_0043663c
    ldr r0, [r4, #28]
    mov r1, #1
    ldrb r2, [r0, #1136]
    and r2, r2, #2
    lsr r2, r2, #1
    strb r2, [r0, #1348]
    ldr r0, [r4, #28]
    strb r1, [r0, #1349]
    mov r0, r1
    pop {r4, r5, r6, pc}
    dcd 0x00649eac
}
}
