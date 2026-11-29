// NetApp::BattleVideo::BattleVideoDeleteRequestSequence::vfunc_12 @ 0x004ccfa0
// (112-byte retail span, 0x004ccfa0..0x004cd010; the pool word that closes the
// span is the response id 0x80690004).
// Secondary vtable slot 0x30: the primary error handler re-entered through the
// second base sub-object at +0x18, so `this` is adjusted by -0x18 first. It
// compares the response id with 0x80690004 and either stores state 2 or builds a
// NetLib::Error::NijiNetworkError from the result code, hands it to the
// NijiNetworkErrorManager singleton and stores state 3.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoDeleteRequestSequence19OnNexResultListenerEPvj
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
__asm void _ZN6NetApp11BattleVideo32BattleVideoDeleteRequestSequence19OnNexResultListenerEPvj()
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
    movne r0, #2
    strne r0, [r4, #20]
    bne L_004cd004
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
L_004cd004
    add sp, sp, #20
    pop {r4, r5, pc}
    DCD 0x80690004
}
}
