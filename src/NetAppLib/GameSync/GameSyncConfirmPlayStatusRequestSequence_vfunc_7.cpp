// NetAppLib::GameSync::GameSyncConfirmPlayStatusRequestSequence::vfunc_7 @
// 0x0047e46c (retail span 0x0047e46c..0x0047e508, 156 bytes).
// Reports a PGL result from the play-status confirm: while the report flag at
// +0x2c is set it only forwards the result to the listener at +0x20 through
// vtable slot +0x8; otherwise it builds a NijiNetworkError with SetResultPGL,
// submits it to the NijiNetworkErrorManager and notifies the listener through
// slot +0x4. Both paths set the done flag at +0x10.
//
// Image symbol: _ZN9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequence11OnPglResultEjj
//
// Embedded asm: the pinned symbol declares no parameter while retail takes the
// result from r2, so a C++ definition of the slot cannot name its argument.
//
// C++ shape: vfunc_7(u32 result) with the NijiNetworkError built on the stack.

#include <NetAppLib/GameSync/GameSyncConfirmPlayStatusRequestSequence.h>

extern "C"
{
__asm void _ZN9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequence11OnPglResultEjj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f0390
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #44]
    sub sp, sp, #12
    mov r5, r2
    cmp r0, #0
    beq |L0047e4a8|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047e4f8|
    ldr r1, [r0]
    ldr r3, [r1, #8]
    mov r1, r2
    blx r3
    b |L0047e4f8|
|L0047e4a8|
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f0390
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    nop
    bl func_003f1398
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047e4f0|
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r5
    blx r2
|L0047e4f0|
    mov r0, sp
    mov r0, r0
|L0047e4f8|
    mov r0, #1
    strb r0, [r4, #16]
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
