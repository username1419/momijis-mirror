// NetEvent::JoinFestaProfile::JoinFestaProfileEvent::Finish @ 0x0043702c
// (44-byte retail span, 0x0043702c..0x00437058).
// Finish step: calls slot +0x4 of the work object at +0x20, which tears the
// profile view down, and clears the pointer so a second finish is harmless.
//
// Image symbol: _ZN8NetEvent16JoinFestaProfile21JoinFestaProfileEvent6FinishEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. ProfileWork is declared with its first field as data at +0x00
// (m_unk0, 0x50 bytes) and a size check against 0x94; the slot that is called is
// the second vtable entry, so naming it would insert a vptr at +0x00 and move
// every documented field by four bytes.
//
// C++ equivalent:
//   void JoinFestaProfileEvent::Finish()
//   {
//       if (m_pWork20 != NULL)
//       {
//           m_pWork20->vfunc_1();   // slot +0x4
//           m_pWork20 = NULL;
//       }
//   }

extern "C"
{
__asm void _ZN8NetEvent16JoinFestaProfile21JoinFestaProfileEvent6FinishEPN7GameSys14AppInit_UnkownE()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    cmp r0, #0
    beq L_00437054
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #32]
L_00437054
    pop {r4, pc}
}
}
