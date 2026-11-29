// NetApp::BattleVideo::BattleVideoUploadRequestSequence::SetResultValidationError @ 0x003dd1ec
// (retail span 0x003dd1ec..0x003dd234, 72 bytes).
//
// Panic path of primary vtable slot 0x24: builds a NijiNetworkError on the stack
// from nErrorCode through func_003f0cbc and func_003f0aa0, hands it to the
// NijiNetworkErrorManager singleton through func_003f1398 and stores state 5 in
// dwState (+0x14).
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence24SetResultValidationErrorEj
//
// Lane: asm. The 12-byte NijiNetworkError local is built and parsed by two
// callees with no identity, and the frame teardown is preceded by a
// `mov r0, r0` interworking barrier that no source statement emits.
//
// C++ equivalent:
//   void NetApp::BattleVideo::BattleVideoUploadRequestSequence::SetResultValidationError(s32 nErrorCode)
//   {
//       NetLib::Error::NijiNetworkError error;             // 12 bytes on the stack
//       error.SetResultValidation5xx(nErrorCode);          // func_003f0aa0
//       NetLib::Error::NijiNetworkErrorManager::GetInstance()->vfunc_?(error);
//       dwState = 5;                                       // +0x14
//   }

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence24SetResultValidationErrorEj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f0aa0
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r0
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
