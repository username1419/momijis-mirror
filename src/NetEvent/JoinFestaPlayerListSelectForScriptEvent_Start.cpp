// NetEvent::JoinFestaPlayerListSelectForScript::JoinFestaPlayerListSelectForScriptEvent::Start
// @ 0x0043a684 (retail span 0x0043a684..0x0043a6b8, 52 bytes).
//
// vtable slot +0xc: func_00404f34 is asked about the +0x20 member and the answer
// is kept at +0x2c. That object then receives this object's +0x28 word at its
// +0x28 and a pointer to this object's +0x30 at its +0x34, and the state word at
// +0x08 is cleared.
//
// Image symbol: _ZN8NetEvent34JoinFestaPlayerListSelectForScript39JoinFestaPlayerListSelectForScriptEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The class has no header, so the +0x2c/+0x28/+0x30/+0x34 slots have
// no names; the answer is also reloaded from +0x2c (`ldr r0, [r4, #44]`) instead
// of staying in a register, because the +0x28 copy borrows r1 in between.
//
// C++ equivalent:
//   void JoinFestaPlayerListSelectForScriptEvent::Start()   // vtable slot +0xc
//   {
//       m_pUnk2c = func_00404f34(&m_unk20);
//       m_pUnk2c->dwUnk28 = dwUnk28;
//       m_pUnk2c->pUnk34 = &m_unk30;
//       m_dwUnk8 = 0;
//   }
extern "C"
{
__asm void _ZN8NetEvent34JoinFestaPlayerListSelectForScript39JoinFestaPlayerListSelectForScriptEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00404f34
    push {r4, lr}
    mov r4, r0
    add r0, r0, #32
    bl func_00404f34
    str r0, [r4, #44]
    ldr r1, [r4, #40]
    add r3, r4, #48
    mov r2, #0
    str r1, [r0, #40]
    ldr r0, [r4, #44]
    str r3, [r0, #52]
    str r2, [r4, #8]
    pop {r4, pc}
}
}
