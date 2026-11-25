// NetAppLib::GameSync::GameSyncConfirmPlayStatusRequestSequence::vfunc_8 @
// 0x0047e508 (retail span 0x0047e508..0x0047e56c, 100 bytes).
// Reports a raw network error code: it builds a NijiNetworkError with
// SetResultErrorCode, submits it to the NijiNetworkErrorManager, forwards the code
// to the listener at +0x20 through vtable slot +0x4 and sets the done flag at
// +0x10.
//
// Image symbol: _ZN9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequence13OnErrorResultEjjj
//
// Embedded asm: the pinned symbol declares no parameter while retail takes the
// code from r3, so a C++ definition of the slot cannot name its argument.
//
// C++ shape: vfunc_8(u32 errorCode) with the NijiNetworkError built on the stack.

#include <NetAppLib/GameSync/GameSyncConfirmPlayStatusRequestSequence.h>

extern "C"
{
__asm void _ZN9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequence13OnErrorResultEjjj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f07f8
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r0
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
    beq |L0047e554|
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r5
    blx r2
|L0047e554|
    mov r0, #1
    strb r0, [r4, #16]
    mov r0, sp
    mov r0, r0
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
