// NetAppLib::GameSync::GameSyncConfirmPlayStatusRequestSequence::vfunc_8 @
// 0x004cd74c (100-byte retail span, 0x004cd74c..0x004cd7b0; adjustor thunk at
// +0x18, interface vtable 0x0064e394 slot 0x34).
// The error-code twin of vfunc_7: it builds a NetLib::Error::NijiNetworkError
// (0x003f0cbc), sets the code from r3 (0x003f07f8), forwards the error to the
// NijiNetworkErrorManager singleton (0x003f1398), notifies the callback at +0x20
// through its slot +0x04 and sets the done byte at +0x10.
//
// Image symbol: _ZThn24_N9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequence22OnErrorResult_ListenerEjjj
//
// Lane: asm. The pin spells the slot `Ev` while the body rewinds `this` by 0x18
// itself and runs inline, reading the error code from r3; armcc's adjustor thunk
// is a fixed this-adjust plus a branch into a member body, so the pinned symbol
// and this body cannot both come from one definition. The `mov r0, r0` pad before
// the epilogue is asm-only too.

#include <NetAppLib/GameSync/GameSyncConfirmPlayStatusRequestSequence.h>

extern "C"
{
__asm void _ZThn24_N9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequence22OnErrorResult_ListenerEjjj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f07f8
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    sub sp, sp, #12
    sub r4, r0, #24
    mov r5, r3
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f07f8
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    bl func_003f1398
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L004cd798|
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r5
    blx r2
|L004cd798|
    mov r0, #1
    strb r0, [r4, #16]
    mov r0, sp
    mov r0, r0
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
