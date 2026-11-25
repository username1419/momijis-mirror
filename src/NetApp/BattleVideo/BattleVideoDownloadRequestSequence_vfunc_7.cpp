// NetApp::BattleVideo::BattleVideoDownloadRequestSequence::vfunc_7 @ 0x003dde50
// (retail span 0x003dde50..0x003ddec4, 116 bytes).
// Primary vtable slot 0x1c: the download's network-error path. When the awaited
// result code (0x80690004) still matches the response the sequence keeps waiting;
// otherwise it reports a NijiNetworkError and moves to state 2.
//
// Image symbol: _ZN6NetApp11BattleVideo34BattleVideoDownloadRequestSequence11OnNexResultEPvj
//
// Lane: assembly. A C++ spelling of the whole body reaches the same statements but
// retail closes with `mov r0, sp` / `mov r0,r0` before the epilogue (the
// barrier armcc emits for the scoped error object), which no source form produces;
// the last DIFF also showed the constant word allocated to r1 instead of the C++
// compiler's r0 and an extra `mov r0,r3` in the prologue. The error record is a
// 0x0c-byte stack object built by unported callees (NijiNetworkError has no layout
// in the tree), and it is what those `mov`s refer to.
//
// C++ shape:
//   void ...::vfunc_7(void* pResponse, int nErrorCode)
//   {
//       u32 expected = 0x80690004;
//       if (func_0049fcc4(pResponse, &expected, &expected) != 0) { m_bUnk34 = 1; return; }
//       NijiErrorBlock error;
//       func_003f0cbc(&error);                    // construct
//       func_003f07f8(&error, nErrorCode);        // set result
//       func_003f1398(GetInstance(), &error);     // report through the manager
//       dwState = 2;
//   }

#include <NetApp/BattleVideo/BattleVideoDownloadRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo34BattleVideoDownloadRequestSequence11OnNexResultEPvj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f07f8
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    IMPORT func_0049fcc4
    push {r4, r5, lr}
    mov r4, r0
    mov r0, r1
    ldr r1, [pc, #92]
    sub sp, sp, #20
    mov r5, r2
    add r2, sp, #12
    str r1, [sp, #12]
    mov r1, r2
    bl func_0049fcc4
    cmp r0, #0
    movne r0, #1
    strbne r0, [r4, #52]
    bne L_003ddeb8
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
L_003ddeb8
    add sp, sp, #20
    pop {r4, r5, pc}
    DCD 0x80690004
}
}
