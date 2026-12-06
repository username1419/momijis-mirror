// NetEvent::JoinFestaAttractionResult::JoinFestaAttractionResultEvent::Start @
// 0x00439c80 (retail span 0x00439c80..0x00439c98, 24 bytes).
//
// vtable slot +0xc: func_00404cac is asked about the +0x18 member and the answer
// is recorded at +0x268. The object is otherwise untouched.
//
// Image symbol: _ZN8NetEvent25JoinFestaAttractionResult30JoinFestaAttractionResultEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The class has no header, so the +0x18 and +0x268 slots have no
// names, and the call passes the address of the +0x18 member (`add r0, r0, #24`)
// rather than a value.
//
// C++ equivalent:
//   void JoinFestaAttractionResultEvent::Start()   // vtable slot +0xc
//   {
//       m_pUnk268 = func_00404cac(&m_unk18);
//   }
extern "C"
{
__asm void _ZN8NetEvent25JoinFestaAttractionResult30JoinFestaAttractionResultEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00404cac
    push {r4, lr}
    mov r4, r0
    add r0, r0, #24
    bl func_00404cac
    str r0, [r4, #616]
    pop {r4, pc}
}
}
