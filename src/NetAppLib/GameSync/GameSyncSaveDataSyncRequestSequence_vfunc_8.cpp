// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::vfunc_8 @ 0x0047ced8
// (retail span 0x0047ced8..0x0047cf74, 156 bytes).
// Reports a PGL result: on the error path it builds a NijiNetworkError from the
// result word and hands it to the shared manager, otherwise it forwards the
// result to the listener's slot +0x08 and marks the request cancelled.
//
// Image symbol: _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence11OnPglResultEjj
//
// Lane: asm. The error path ends with `mov r0, sp` followed by `mov r0, r0` on
// the way to the epilogue: the second instruction is armcc's placeholder for
// the address of the NijiNetworkError temporary, and no C++ statement emits it
// (notes/asm_to_cpp.md, "`mov r0, r0` / fall-through bodies").

extern "C"
{
__asm void _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence11OnPglResultEjj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f0390
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #60]
    sub sp, sp, #12
    mov r5, r2
    cmp r0, #0
    beq |L0047cf14|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047cf64|
    ldr r1, [r0]
    ldr r3, [r1, #8]
    mov r1, r2
    blx r3
    b |L0047cf64|
|L0047cf14|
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
    beq |L0047cf5c|
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r5
    blx r2
|L0047cf5c|
    mov r0, sp
    mov r0, r0
|L0047cf64|
    mov r0, #1
    strb r0, [r4, #16]
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
