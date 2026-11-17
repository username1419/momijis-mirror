// NetAppLib::System::ApplicationSystemBase vtable slot +0x1c (End).
// Retail span 0x0047b448 (520 bytes, ending with the vtable literal pool word).

extern "C"
{
__asm void _ZN9NetAppLib6System21ApplicationSystemBase3EndEv()
{
    IMPORT func_0031565c
    IMPORT func_00315674
    IMPORT func_00315714
    IMPORT func_0035ef4c
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_0035fe70
    IMPORT func_003fff98
    IMPORT func_004791b8
    IMPORT func_004791c4
    IMPORT func_00479204
    IMPORT func_004aa6fc
    IMPORT func_004bf0a0
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #48
    mov r4, r0
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    bl func_004bf0a0
    cmp r0, #0
    mov r6, #2
    mov r5, #1
    beq |L0047b4ec|
    ldrb r0, [r4, #73]
    cmp r0, #0
    bne |L0047b4ec|
    ldrb r0, [r4, #76]
    cmp r0, #0
    bne |L0047b4ec|
    strb r5, [r4, #76]
    vldr s0, [pc, #440]
    vldr s1, [pc, #440]
    vstr s0, [sp, #16]
    vstr s0, [sp, #20]
    vstr s0, [sp, #24]
    vstr s0, [sp, #28]
    vstr s0, [sp, #32]
    vstr s0, [sp, #36]
    add r0, sp, #40
    vstmia r0, {s0-s1}
    bl func_0035fe70
    add r1, sp, #32
    str r5, [sp, #8]
    stm sp, {r1, r6}
    add r3, sp, #16
    mov r2, #1
    mov r1, #4
    bl func_0035ef4c
    ldr r0, [r4, #28]
    ldr r0, [r0, #16]
    cmp r0, #0
    beq |L0047b4ec|
    ldr r0, [r4, #56]
    cmp r0, #0
    strbne r5, [r0, #32]
|L0047b4ec|
    ldr r0, [r4, #28]
    bl func_003fff98
    mov r7, r0
    ldr r0, [r4]
    ldr r1, [r0, #84]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq |L0047b63c|
    ldrb r0, [r4, #53]
    mov r8, #4
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b |L0047b63c|
    DCD 0x0047b53c
    DCD 0x0047b558
    DCD 0x0047b580
    DCD 0x0047b59c
    DCD 0x0047b5c4
    DCD 0x0047b5ec
    ldr r0, [r4, #40]
    cmp r0, #0
    beq |L0047b578|
    bl func_004791b8
    strb r5, [r4, #53]
    nop
    b |L0047b63c|
    ldr r0, [r4, #40]
    bl func_004791c4
    ldr r0, [r4, #40]
    nop
    bl func_00479204
    cmp r0, #0
    nop
    beq |L0047b63c|
|L0047b578|
    strb r6, [r4, #53]
    b |L0047b63c|
    ldr r0, [r4, #44]
    cmp r0, #0
    beq |L0047b5bc|
    bl func_0031565c
    mov r0, #3
|L0047b594|
    strb r0, [r4, #53]
    b |L0047b63c|
    ldr r0, [r4, #44]
    bl func_00315674
    ldr r0, [r4, #44]
    nop
    bl func_00315714
    cmp r0, #0
    nop
    bne |L0047b63c|
|L0047b5bc|
    strb r8, [r4, #53]
    b |L0047b63c|
    ldr r0, [r4]
    ldr r1, [r0, #72]
    mov r0, r4
    blx r1
    ldr r0, [r4]
    ldr r1, [r0, #64]
    mov r0, r4
    blx r1
    mov r0, #5
    b |L0047b594|
    ldr r0, [r4, #68]
    mov r6, #1
    mov r5, #0
    cmp r0, #0
    bls |L0047b630|
|L0047b600|
    ldr r0, [r4, #24]
    add r1, r5, r5, lsl #2
    add r0, r0, r1, lsl #6
    bl func_004aa6fc
    cmp r0, #0
    ldr r0, [r4, #68]
    moveq r6, #0
    add r5, r5, #1
    cmp r0, r5
    bhi |L0047b600|
    cmp r6, #0
    beq |L0047b63c|
|L0047b630|
    add sp, sp, #48
    mov r0, r7
    pop {r4, r5, r6, r7, r8, pc}
|L0047b63c|
    add sp, sp, #48
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x00000000
    DCD 0x437f0000
}
}
