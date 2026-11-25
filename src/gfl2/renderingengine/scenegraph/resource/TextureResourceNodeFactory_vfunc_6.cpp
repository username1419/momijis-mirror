// gfl2::renderingengine::scenegraph::resource::TextureResourceNodeFactory::vfunc_6
//
// C++: TextureResourceNode *CreateResourceNodeFromTexture(IGLAllocator *pAllocator,
//      char *pName, void *pTexture, u32 arg);
// second texture factory entry point (extra ctor argument).
// Retail span 0x0033a5b8..0x0033a734 (380 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource26TextureResourceNodeFactory29CreateResourceNodeFromTextureEPNS_3gfx12IGLAllocatorEPcPvj()
{
    IMPORT func_00301b50
    IMPORT func_0032c0a0
    IMPORT func_00338134
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r2
    mov r7, r3
    mov r4, r1
    ldr r8, [pc, #332]
    ldr r9, [pc, #332]
    ldr r6, [sp, #32]
    ldr r0, [r8]
    cmp r0, #0
    bne L_0033a620
    ldr r0, [r9]
    cmp r0, #0
    beq L_0033a600
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a600
    cmp r4, #0
    bne L_0033a61c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a61c
    str r4, [r9]
L_0033a620
    ldr r0, [r8]
    ldr r1, [pc, #252]
    mov r4, #128
    add r0, r0, #1
    str r0, [r8]
    ldr r0, [pc, #232]
    ldr r2, [r0]
    add r2, r2, #1
    str r2, [r0]
    ldr r0, [r1]
    cmp r0, #0
    ldreq r0, [r9]
    cmpeq r0, #0
    bne L_0033a674
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #184]
    ldr r0, [r0]
L_0033a674
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r4
    blx r2
    cmp r0, #0
    moveq r4, #0
    beq L_0033a6a0
    mov r2, r6
    mov r1, r7
    bl func_00338134
    mov r4, r0
L_0033a6a0
    mov r1, r5
    add r0, r4, #44
    bl func_00301b50
    ldrb r1, [r5]
    ldr r0, [pc, #120]
    cmp r1, #0
    beq L_0033a6d8
L_0033a6bc
    ldr r2, [pc, #108]
    ldrb r1, [r5]
    mul r0, r0, r2
    ldrb r2, [r5, #1]!
    eor r0, r0, r1
    cmp r2, #0
    bne L_0033a6bc
L_0033a6d8
    str r0, [r4, #116]
    mov r0, r4
    bl func_0032c0a0
    ldr r0, [r8]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r8]
    moveq r0, #0
    streq r0, [r9]
    bge L_0033a714
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a714
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x0066ed40
    DCD 0x0066ed3c
    DCD 0x006a3b10
    DCD 0x0066ed44
    DCD 0x0066ed38
    DCD 0x01000193
}
}
