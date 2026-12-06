// NetEvent::FatalError::FatalErrorEvent::Start @ 0x00432930 (36-byte retail
// span, 0x00432930..0x00432954).
// Queues the fatal error through 0x004035dc: it builds the 4-byte request kind 4
// on the stack and copies the error kind at +0x18 into byte +0x30 of the node the
// call returns.
//
// Image symbol: _ZN8NetEvent10FatalError15FatalErrorEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The class has no header, and the callee's return type is untyped in
// the tree: only byte +0x30 of it is read, so a C++ body would need both the
// event's fields and a node type declared.
//
// C++ equivalent:
//   void FatalErrorEvent::Start()
//   {
//       u32 request = 4;
//       FatalErrorNode* pNode = func_004035dc(&request);  // 0x004035dc
//       pNode->bUnk30 = m_bErrorKind18;
//   }

extern "C"
{
__asm void _ZN8NetEvent10FatalError15FatalErrorEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004035dc
    push {r3, r4, r5, lr}
    mov r4, r0
    mov r0, #4
    str r0, [sp]
    mov r0, sp
    bl func_004035dc
    ldrb r1, [r4, #24]
    strb r1, [r0, #48]
    pop {r3, r4, r5, pc}
}
}
