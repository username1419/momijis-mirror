// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::vfunc_9 @ 0x0047cf74
// (retail span 0x0047cf74..0x0047cfd8, 100 bytes).
// Reports an error result: it builds a NijiNetworkError from the fourth
// argument, hands it to the shared manager, forwards it to the listener's slot
// +0x04 and marks the request cancelled.
//
// Image symbol: _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence13OnErrorResultEjjj
//
// Lane: asm. The body ends with `mov r0, sp` followed by `mov r0, r0` before
// the epilogue: the second instruction is armcc's placeholder for the address
// of the NijiNetworkError temporary, and no C++ statement emits it
// (notes/asm_to_cpp.md, "`mov r0, r0` / fall-through bodies").

extern "C"
{
__asm void _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence13OnErrorResultEjjj()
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
    beq |L0047cfc0|
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r5
    blx r2
|L0047cfc0|
    mov r0, #1
    strb r0, [r4, #16]
    mov r0, sp
    mov r0, r0
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
