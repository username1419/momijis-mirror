// NetEvent::JoinFestaAttractionListSelect::JoinFestaAttractionListSelectEvent::Update
// @ 0x00439f8c (44-byte retail span, 0x00439f8c..0x00439fb8).
// Poll step: asks 0x004b78e4 whether the process at +0x28 matches the manager's
// +0x14 word and reports the inverted answer, so the slot is true once the
// selection is over.
//
// Image symbol: _ZN8NetEvent29JoinFestaAttractionListSelect34JoinFestaAttractionListSelectEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pin spells no parameters while the body reads r1 (the manager),
// and the boolean is built from a `moveq` on a register primed to zero after both
// arguments are shuffled into place by hand. The manager is the second argument,
// so a C++ definition would need Update(Manager*).
//
// C++ equivalent:
//   bool JoinFestaAttractionListSelectEvent::Update(Manager* pManager)
//   {
//       return func_004b78e4(pManager->dwUnk14, m_pProcess28) == 0;
//   }

extern "C"
{
__asm void _ZN8NetEvent29JoinFestaAttractionListSelect34JoinFestaAttractionListSelectEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004b78e4
    push {r4, lr}
    ldr r0, [r0, #40]
    ldr r2, [r1, #20]
    mov r4, #0
    mov r1, r0
    mov r0, r2
    bl func_004b78e4
    cmp r0, #0
    moveq r4, #1
    mov r0, r4
    pop {r4, pc}
}
}
