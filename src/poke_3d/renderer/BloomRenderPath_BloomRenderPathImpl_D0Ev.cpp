// Same body as slot 0 followed by old-style operator delete(this).
// Body transcribed from the retail code at 0x0042d8b0 (184 bytes); embedded assembly because
// the exact register allocation is not reproducible from C++.

extern "C"
{
__asm void _ZN7poke_3d8renderer15BloomRenderPath19BloomRenderPathImplD0Ev()
{
    IMPORT func_00301810
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_0042b728
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #164]
    str r0, [r4]
    mov r0, r4
    bl func_0042b728
    mov r0, #0
    mov r1, #10
    mov r6, r0
|L0042d8d4|
    add r2, r4, r0, lsl #2
    subs r1, r1, #1
    str r6, [r2, #72]
    add r0, r0, #1
    str r6, [r2, #112]
    bne |L0042d8d4|
    ldr r0, [r4, #64]
    cmp r0, #0
    beq |L0042d900|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r4, #64]
|L0042d900|
    bic r0, r5, #255
    str r6, [r4, #68]
    lsl r2, r6, #8
    orr r0, r0, r6
    str r6, [r4, #4]
    and r3, r2, #65280
    bic r0, r0, #65280
    str r6, [r4, #8]
    orr r0, r0, r3
    str r6, [r4, #12]
    add r3, r4, #24
    str r6, [r4, #16]
    mov r1, #2
    mov r2, #1
    str r6, [r4, #20]
    stm r3, {r0, r1, r2, r6}
    mov r0, r4
    str r6, [r4, #40]
    str r6, [r4, #44]
    str r6, [r4, #48]
    str r6, [r4, #52]
    str r6, [r4, #56]
    strb r6, [r4, #60]
    pop {r4, r5, r6, lr}
    b func_00301810
    DCD 0x0064c50c
}
}
