// gflnet2::p2p::NetGameBase complete-object destructor: re-point the vptr
// (0x0064be5c = vtable + 8), release the four registered session objects at
// 0x006a3d78, free the shared 0x28-byte block of 0x0066ecf4, destroy and free
// the 0x14-stride entry array at +0x1024.
//
// Retail span 0x00415b40..0x00415be4 (164 bytes, incl. three literal words).
extern "C"
{
__asm void _ZN7gflnet23p2p11NetGameBaseD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_00246d5c
    IMPORT func_0019220c
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, =0x0064be5c
    ldr r5, =0x006a3d78
    mov r7, r4
    str r0, [r6]
|session_loop|
    ldr r0, [r5, r4, lsl #2]
    cmp r0, #0
    beq |session_next|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, r4, lsl #2]
|session_next|
    add r4, r4, #1
    cmp r4, #4
    blt |session_loop|
    ldr r4, =0x0066ecf4
    ldr r0, [r4, #40]
    cmp r0, #0
    beq |block_freed|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r7, [r4, #40]
|block_freed|
    add r6, r6, #0x1000
    add r6, r6, #36
    ldrd r4, [r6]
    cmp r4, r5
    beq |free_array|
|entry_loop|
    add r0, r4, #8
    bl func_00246d5c
    add r4, r4, #20
    cmp r4, r5
    bne |entry_loop|
|free_array|
    ldr r0, [r6]
    bl func_0019220c
    sub r0, r6, #0x1000
    sub r0, r0, #36
    pop {r4, r5, r6, r7, r8, pc}
}
}
