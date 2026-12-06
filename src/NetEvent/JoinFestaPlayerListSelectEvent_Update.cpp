// NetEvent::JoinFestaPlayerListSelect::JoinFestaPlayerListSelectEvent::Update @
// 0x00439e90 (retail span 0x00439e90..0x00439ebc, 44 bytes).
//
// vtable slot +0x10: compares the context's +0x14 word with this object's +0x28
// word through func_004b78e4 and reports true when the call returns 0.
//
// Image symbol: _ZN8NetEvent25JoinFestaPlayerListSelect30JoinFestaPlayerListSelectEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The class has no header, so the +0x28 slot has no name and the
// context's +0x14 word has no owner; the body also reshuffles the two loaded
// words into argument order (`mov r1, r0` / `mov r0, r2`) while keeping the
// result in the pushed r4.
//
// C++ equivalent:
//   // contextUnk14 is pContext+0x14; the context type has no header.
//   bool JoinFestaPlayerListSelectEvent::Update(void* pContext)   // +0x10
//   {
//       return func_004b78e4(contextUnk14, m_pUnk28) == 0;
//   }
extern "C"
{
__asm void _ZN8NetEvent25JoinFestaPlayerListSelect30JoinFestaPlayerListSelectEvent6UpdateEPN7GameSys14AppInit_UnkownE()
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
