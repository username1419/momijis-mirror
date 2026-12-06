// NetEvent::Connection::ConnectionEvent::Update @ 0x00432850 (retail span
// 0x00432850..0x0043289c, 76 bytes).
// Slot +0x10 of the connection event: it matches the caller's request id against
// the pending id at +0x28 through func_004b78e4, and when that consumes the
// request it marks the stale byte at +0x24 and reports handled. Runs once per
// connection request.
//
// Image symbol: _ZN8NetEvent10Connection15ConnectionEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm, pinned arity. The image symbol ends in `Ev`, but retail reads the
// caller's request record from r1 (`mov r0, r1; ldr r0, [r0, #20]`) and passes
// its +0x14 field to func_004b78e4. Declaring the parameter in C++ changes the
// mangled name to `...7UpdateEPv`, which no longer matches the `:gdef:` pin, so
// the body stays asm.
//
// C++ equivalent:
//   bool ConnectionEvent::Update(void* pRequest)   // pinned as ...Ev
//   {
//       if (func_004b78e4(*(void**)((u8*)pRequest + 0x14), m_p28) != 0) return false;
//       if (func_004bf090(this) != 0 && m_p24 != NULL) *m_p24 = 1;
//       return true;
//   }
extern "C"
{
__asm void _ZN8NetEvent10Connection15ConnectionEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004b78e4
    IMPORT func_004bf090
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r0, r1
    ldr r1, [r4, #40]
    ldr r0, [r0, #20]
    mov r5, #0
    bl func_004b78e4
    cmp r0, #0
    bne L_00432894
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    ldrne r0, [r4, #36]
    mov r5, #1
    cmpne r0, #0
    movne r1, #1
    strbne r1, [r0]
L_00432894
    mov r0, r5
    pop {r4, r5, r6, pc}
}
}
