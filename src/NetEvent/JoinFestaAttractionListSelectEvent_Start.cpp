// NetEvent::JoinFestaAttractionListSelect::JoinFestaAttractionListSelectEvent::Start
// @ 0x00439f6c (retail span 0x00439f6c..0x00439f8c, 32 bytes).
//
// vtable slot +0xc: func_00404e2c is asked about the +0x20 member and its answer
// is kept at +0x28, then this object's +0x24 word is copied into the new
// object's +0x24. Nothing else is read or written.
//
// Image symbol: _ZN8NetEvent29JoinFestaAttractionListSelect34JoinFestaAttractionListSelectEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The class has no header, so the +0x20/+0x24/+0x28 slots have no
// names, and func_00404e2c takes the address of the +0x20 member itself
// (`add r0, r0, #32`), which only a header modelling +0x20 as a sub-object can
// spell.
//
// C++ equivalent:
//   void JoinFestaAttractionListSelectEvent::Start()   // vtable slot +0xc
//   {
//       m_pUnk28 = func_00404e2c(&m_unk20);
//       m_pUnk28->dwUnk24 = dwUnk24;
//   }
extern "C"
{
__asm void _ZN8NetEvent29JoinFestaAttractionListSelect34JoinFestaAttractionListSelectEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00404e2c
    push {r4, lr}
    mov r4, r0
    add r0, r0, #32
    bl func_00404e2c
    str r0, [r4, #40]
    ldr r1, [r4, #36]
    str r1, [r0, #36]
    pop {r4, pc}
}
}
