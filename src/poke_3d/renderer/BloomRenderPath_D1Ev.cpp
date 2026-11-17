// Stores the vptr, waits for the async implementation at +0xC to reach state 2
// (sleeping and pumping it) and releases it.
// Body transcribed from the retail code at 0x0042db64 (160 bytes); embedded assembly because
// the exact register allocation is not reproducible from C++.

extern "C"
{
__asm void _ZN7poke_3d8renderer15BloomRenderPathD1Ev()
{
    IMPORT _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    IMPORT func_0042d4dc
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #136]
    str r0, [r4]
    ldr r0, [r4, #12]
    cmp r0, #0
    beq |L0042dbf4|
    ldrb r0, [r0, #60]
    cmp r0, #2
    beq |L0042dbdc|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r6, [pc, #88]
    mov r5, #0
|L0042dba8|
    mov r0, #1
    bl _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    ldr r0, [r4, #12]
    cmp r0, #0
    blne func_0042d4dc
    ldr r0, [r4, #12]
    cmp r0, #0
    beq |L0042dbf4|
    ldrb r0, [r0, #60]
    cmp r0, #2
    addne r5, r5, #1
    cmpne r6, r5
    bhi |L0042dba8|
|L0042dbdc|
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #12]
|L0042dbf4|
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x0064c51c
    DCD 0x00002710
}
}
