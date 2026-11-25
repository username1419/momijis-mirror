// NetApp::BattleVideo::BattleVideoDownloadRequestSequence::vfunc2_12 @
// 0x004cd228 (retail span 0x004cd228..0x004cd298, 112 bytes).
// Second-base vtable slot 0x30: the vfunc_7 network-error body re-entered through
// the sub-object at +0x18. When the awaited result code (0x80690004) is still the
// one in the response it keeps waiting; otherwise it reports a NijiNetworkError and
// moves the sequence to state 2.
//
// Image symbol: _ZN6NetApp11BattleVideo34BattleVideoDownloadRequestSequence19OnNexResultListenerEPvj
//
// Lane: assembly. The body opens with `sub r4, r0, #24` to rebase to the primary
// object, builds a NetLib::Error::NijiNetworkError on the stack through four
// unported func_* callees (0x0049fcc4, 0x003f0cbc, 0x003f07f8, 0x003f1398) and
// closes with a `mov r0,r0` barrier. NijiNetworkError has no layout in the tree
// (include/NetLib/Error/NijiNetworkErrorManager.h only forward-declares it), so the
// 0x14-byte local record cannot be typed.
//
// C++ shape:
//   void ...::vfunc2_12(void* pResponse, int nErrorCode)   // this = sub-object
//   {
//       if (ResultMatched(pResponse, 0x80690004)) { m_bUnk34 = 1; return; }
//       NijiNetworkError error;               // 0x14 bytes, layout unknown
//       error.SetResult(nErrorCode);
//       GetInstance()->SetNetworkError(&error);
//       dwState = 2;
//   }

#include <NetApp/BattleVideo/BattleVideoDownloadRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo34BattleVideoDownloadRequestSequence19OnNexResultListenerEPvj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f07f8
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    IMPORT func_0049fcc4
    push {r4, r5, lr}
    mov r5, r2
    ldr r2, [pc, #92]
    sub sp, sp, #20
    sub r4, r0, #24
    mov r0, r1
    add r1, sp, #12
    str r2, [sp, #12]
    bl func_0049fcc4
    cmp r0, #0
    movne r0, #1
    strbne r0, [r4, #52]
    bne L_004cd28c
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f07f8
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    bl func_003f1398
    mov r0, #2
    str r0, [r4, #20]
    mov r0, sp
    mov r0, r0
L_004cd28c
    add sp, sp, #20
    pop {r4, r5, pc}
    DCD 0x80690004
}
}
