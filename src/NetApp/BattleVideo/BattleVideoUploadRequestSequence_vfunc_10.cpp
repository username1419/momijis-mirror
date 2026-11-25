// // NetApp::BattleVideo::BattleVideoUploadRequestSequence vfunc_10
// //
// // primary vtable slot 0x28: network-error path - NijiNetworkError with
// SetResultErrorCode(code) into the NijiNetworkErrorManager singleton.

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence14SetResultErrorEPvj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f07f8
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r5, r2
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f07f8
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
