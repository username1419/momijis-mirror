// NetApp::BattleVideo::BattleVideoUploadRequestSequence::vfunc3_0 @ 0x004cd950
// (retail span 0x004cd950..0x004cd984, 52 bytes).
//
// Third-base sub-object entry (+0x1c sub-object, its vtable slot 0x00): adjusts
// to the primary object, stores state 2 in dwState (+0x14) and, when the client
// at +0x20 is present, tail-calls its vtable slot 5. The state store is gated on
// the word at [sp], which on entry is the caller's return address, so it is taken
// on every real call.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence26OnConnectResult_ValidationEjjjj
//
// Lane: asm. The body opens with the `sub r0, r0, #28` adjustment for the +0x1c
// sub-object and tests the caller's return address, which no C++ statement can
// read; the class header also models the three vtables as plain pointer members
// rather than bases, so the adjustment has no source form.
//
// C++ equivalent:
//   void NetApp::BattleVideo::BattleVideoUploadRequestSequence::OnConnectResult_Validation()
//   {
//       dwState = 2;                 // +0x14 of the primary object
//       if (pClient != NULL)         // +0x20
//           pClient->vfunc_5();      // client slot 0x14
//   }

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence26OnConnectResult_ValidationEjjjj()
{
    ldr r1, [sp]
    sub r0, r0, #28
    cmp r1, #0
    movne r1, #2
    strne r1, [r0, #20]
    bne L_004cd980
    ldr r0, [r0, #32]
    cmp r0, #0
    beq L_004cd980
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
L_004cd980
    bx lr
}
}
