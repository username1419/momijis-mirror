// NetEvent::PhotoView::PhotoViewEvent::Update @ 0x0043db34 (84-byte retail span,
// 0x0043db34..0x0043db88).
// Vtable slot 0x10. Returns true once the state word at +0x8 is non-zero;
// otherwise polls the request started at +0x1c (completion test 0x004b78e4 with
// the manager's +0x14 object) and on completion sets state 1 and clears the timer.
//
// Image symbol: _ZN8NetEvent9PhotoView14PhotoViewEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pin has no parameters, but retail reads r1 as the event manager:
// `mov r0, r1; ldr r0, [r0, #0x14]` is the object the completion test runs on.
// Naming the parameter would mangle the symbol as `...UpdateEPv`, which the
// scatter pin does not carry.
//
// C++ equivalent:
//   bool NetEvent::PhotoView::PhotoViewEvent::Update(GameSys::GameEventManager* pManager)
//   {
//       if (m_nState08 != 0) return true;
//       if (RequestIsFinished(pManager->pUnk14, m_pRequest1c) != 0) return false;
//       m_nState08 = 1;
//       m_nTimer20 = 0;
//       return false;
//   }
extern "C"
{
__asm void _ZN8NetEvent9PhotoView14PhotoViewEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004b78e4
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r0, r1
    ldr r1, [r4, #8]
    mov r5, #0
    cmp r1, #0
    movne r5, #1
    beq |L0043db5c|
|L0043db54|
    mov r0, r5
    pop {r4, r5, r6, pc}
|L0043db5c|
    ldr r1, [r4, #28]
    ldr r0, [r0, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne |L0043db54|
    mov r0, #1
    str r0, [r4, #8]!
    mov r1, #0
    str r1, [r4, #20]
    b |L0043db54|
}
}
