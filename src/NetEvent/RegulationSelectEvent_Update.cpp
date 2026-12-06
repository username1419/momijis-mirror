// NetEvent::RegulationSelect::RegulationSelectEvent::Update @ 0x00437288
// (80-byte retail span, 0x00437288..0x004372d8).
// Vtable slot 0x10. Returns true while the regulation-select worker is busy: it
// polls the worker at +0x3c through the manager's +0x14 object, and once the worker
// is done and the ready flag at +0x38 was never set it reports the abort through
// 0x004328b0 with a zeroed status byte on the stack. Returns 0 while it waits.
//
// Image symbol: _ZN8NetEvent16RegulationSelect21RegulationSelectEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pin has no parameters, but retail reads r1 as the event manager
// (`mov r6, r1`, then `ldr r0, [r6, #0x14]` for the completion test and r6 itself
// passed to 0x004328b0). Naming the parameter would mangle the symbol as
// `...UpdateEPv`, which the scatter pin does not carry.
//
// C++ equivalent:
//   bool NetEvent::RegulationSelect::RegulationSelectEvent::Update(GameSys::GameEventManager* pManager)
//   {
//       bool bFinished = false;
//       if (RequestIsFinished(pManager->pUnk14, m_pWorker) == 0 && m_bUnk38 == 0) bFinished = true;
//       else { u8 status = 0; ReportAbort(pManager, &status); }
//       return bFinished;
//   }

extern "C"
{
__asm void _ZN8NetEvent16RegulationSelect21RegulationSelectEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004b78e4
    IMPORT func_004328b0
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r1
    ldr r1, [r0, #60]
    ldr r0, [r6, #20]
    mov r5, #0
    bl func_004b78e4
    cmp r0, #0
    bne L_004372d0
    ldrb r0, [r4, #56]
    cmp r0, #0
    moveq r5, #1
    beq L_004372d0
    mov r0, #0
    strb r0, [sp]
    mov r1, sp
    mov r0, r6
    bl func_004328b0
L_004372d0
    mov r0, r5
    pop {r3, r4, r5, r6, r7, pc}
}
}
