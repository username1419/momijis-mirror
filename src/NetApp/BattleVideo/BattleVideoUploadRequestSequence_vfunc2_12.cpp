// NetApp::BattleVideo::BattleVideoUploadRequestSequence::vfunc2_12 @ 0x004cd010
// (72-byte retail span, 0x004cd010..0x004cd058).
// Secondary vtable slot 0x30: the primary error handler re-entered through the
// second base sub-object at +0x18, so `this` is adjusted by -0x18 first. It builds
// a NetLib::Error::NijiNetworkError from the result code, hands it to the
// NijiNetworkErrorManager singleton and stores state 5.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence18SetResultError_NexEPvj
//
// Lane: asm. Everything but the tail converts: retail closes the error path with
// `mov r0, sp` followed by `mov r0, r0`, the address of the NijiNetworkError
// local for a destructor call armcc dropped and the interworking pad behind it,
// so the compiled section stops four bytes short of the span.

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

// C++ shape: build a NijiNetworkError in the frame, SetResultErrorCode(result)
// and hand it to NijiNetworkErrorManager::GetInstance(), then store state 5.
extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence18SetResultError_NexEPvj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f07f8
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    sub sp, sp, #12
    sub r4, r0, #24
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
