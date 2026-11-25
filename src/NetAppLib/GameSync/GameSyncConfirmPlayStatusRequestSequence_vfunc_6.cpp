// NetAppLib::GameSync::GameSyncConfirmPlayStatusRequestSequence::vfunc_6
// @ 0x0047e56c (retail span 0x0047e56c..0x0047e60c, 160 bytes).
//
// Completion slot +0x18 of the PGL play-status confirm request. When the request
// is the "PGL 5xx" kind (+0x2c) the callback at +0x20 gets the result through
// slot +0x8; otherwise a NijiNetworkError is built with SetResultPGL5xx,
// reported through NijiNetworkErrorManager and passed to slot +0x4. Either way
// the done flag at +0x10 is set last.
//
// Image symbol: _ZN9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequence14OnPgl5xxResultEjj
//
// Lane: asm. The error path carries two `nop` pairs and a `mov r0, r0` where
// retail's inlined assert/get-instance sequence was compiled out, pads armcc
// emits from no C++ statement. The two callback calls also reach vtable slots
// +0x8 and +0x4 of an object type the header does not name.
//
// C++ equivalent:
//   void vfunc_6(u32, u32 result)
//   {
//       if (m_bPgl5xx)                                  // +0x2c
//           pCallback->vfunc_2(result, 0);
//       else
//       {
//           NijiNetworkError error;
//           error.SetResultPGL5xx(result);              // 0x003f04f4
//           NijiNetworkErrorManager::GetInstance()->Report(error);  // 0x003f1398
//           pCallback->vfunc_1(result);
//       }
//       m_bDone = true;                                 // +0x10
//   }
#include <NetAppLib/GameSync/GameSyncConfirmPlayStatusRequestSequence.h>

extern "C"
{
__asm void _ZN9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequence14OnPgl5xxResultEjj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f04f4
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #44]
    sub sp, sp, #12
    mov r5, r2
    cmp r0, #0
    beq |L0047e5ac|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047e5fc|
    ldr r1, [r0]
    mov r2, #0
    ldr r3, [r1, #8]
    mov r1, r5
    blx r3
    b |L0047e5fc|
|L0047e5ac|
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f04f4
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    nop
    bl func_003f1398
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047e5f4|
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r5
    blx r2
|L0047e5f4|
    mov r0, sp
    mov r0, r0
|L0047e5fc|
    mov r0, #1
    strb r0, [r4, #16]
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
