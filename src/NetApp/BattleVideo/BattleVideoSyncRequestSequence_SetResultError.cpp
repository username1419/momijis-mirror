// NetApp::BattleVideo::BattleVideoSyncRequestSequence::SetResultError @ 0x003db108
// (72-byte retail span, 0x003db108..0x003db150).
//
// Error callback, primary vtable slot +0x20: it builds a NijiNetworkError on the
// stack from the response plus the request result, hands it to the singleton
// NijiNetworkErrorManager and then parks the sequence in state 3. The same call
// triple appears in the IncPlayCount error handler.
//
// Image symbol: _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequence14SetResultErrorEPvj
//
// Lane: asm. The inlined stack-object epilogue ends in `mov r0, sp` followed by
// the `mov r0, r0` interworking barrier; no C++ statement emits that pair.
#include <NetApp/BattleVideo/BattleVideoSyncRequestSequence.h>

// C++ equivalent:
//   void BattleVideoSyncRequestSequence::SetResultError(void* pResponse, u32 result)
//   {
//       NetLib::Error::NijiNetworkError error;                     // on the stack at sp
//       func_003f0cbc(&error);
//       func_003f07f8(&error, result);
//       func_003f1398(gfl2::base::SingletonAccessor<
//                         NetLib::Error::NijiNetworkErrorManager>::GetInstance(),
//                     &error);
//       dwState = 3;                                               // +0x14
//   }
extern "C"
{
__asm void _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequence14SetResultErrorEPvj()
{
    IMPORT func_003f0cbc
    IMPORT func_003f07f8
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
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
    mov r0, #3
    str r0, [r4, #20]
    mov r0, sp
    mov r0, r0
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
