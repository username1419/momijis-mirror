// NetApp::BattleVideo::BattleVideoDeleteRequestSequence::vfunc_6 @ 0x003dc2cc
// (116-byte retail span, 0x003dc2cc..0x003dc340; the pool word that closes the
// span is the response id 0x80690004).
// Primary vtable slot 0x18, the error path of the "delete battle video" request:
// it compares the response id with 0x80690004 and either stores state 2 or builds
// a NetLib::Error::NijiNetworkError from the result code, hands it to the
// NijiNetworkErrorManager singleton and stores state 3.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoDeleteRequestSequence11OnNexResultEPvj
//
// Lane: asm. Everything but the tail converts: retail closes the error path with
// `mov r0, sp` followed by `mov r0, r0`, the address of the NijiNetworkError
// local for a destructor call armcc dropped and the interworking pad behind it,
// so the compiled section stops four bytes short of the span (the 0x80690004
// pool word the C++ spelling emits itself is not the problem).

#include <NetApp/BattleVideo/BattleVideoDeleteRequestSequence.h>

// C++ shape: build a NijiNetworkError in the frame, SetResultErrorCode(result)
// and hand it to NijiNetworkErrorManager::GetInstance(); state 2 on an id match,
// state 3 otherwise.
extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoDeleteRequestSequence11OnNexResultEPvj()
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
    movne r0, #2
    strne r0, [r4, #20]
    bne L_003dc334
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
L_003dc334
    add sp, sp, #20
    pop {r4, r5, pc}
    DCD 0x80690004
}
}
