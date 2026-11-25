// Returns 1 when the instance node is absent or has no reference left, else 0.
// Body transcribed from the retail code at 0x004c1aa4 (40 bytes); embedded assembly because
// the exact register allocation is not reproducible from C++.

extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel14IsUnreferencedEv()
{
    IMPORT func_004b0138
    push {r4, lr}
    ldr r0, [r0, #4]
    cmp r0, #0
    beq |L004c1ac4|
    bl func_004b0138
    cmp r0, #0
    movne r0, #0
    bne |L004c1ac8|
|L004c1ac4|
    mov r0, #1
|L004c1ac8|
    pop {r4, pc}
}
}
