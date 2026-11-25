// NetApp::BattleVideo::BattleVideoUploadRequestSequence::vfunc3_1 @ 0x004cd908
// (retail span 0x004cd908..0x004cd950, 72 bytes).
// Third-base vtable slot 0x04: the SetResultValidation5xx panic path, entered with
// `this` at the sub-object +0x1c. Builds a NijiNetworkError, reports it and sets
// state 5.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence35SetResultValidationError_ValidationEj
//
// Lane: assembly. The body rebases with `sub r4, r0, #28` and builds a
// NetLib::Error::NijiNetworkError on the stack through three unported func_* callees
// (0x003f0cbc, 0x003f0aa0, 0x003f1398); NijiNetworkError has no layout in the tree
// (include/NetLib/Error/NijiNetworkErrorManager.h only forward-declares it), so the
// 0x0c-byte local record cannot be typed. The tail `mov r0,r0` barrier is also not
// source-producible.
//
// C++ shape:
//   void ...::vfunc3_1(int nErrorCode)        // this = sub-object at +0x1c
//   {
//       NijiNetworkError error;
//       error.SetResultValidation5xx(nErrorCode);
//       GetInstance()->SetNetworkError(&error);
//       dwState = 5;
//   }

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence35SetResultValidationError_ValidationEj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f0aa0
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    sub sp, sp, #12
    sub r4, r0, #28
    mov r5, r1
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f0aa0
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    bl func_003f1398
    mov r0, #5
    str r0, [r4, #20]
    mov r0, sp
    mov r0, r0
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
