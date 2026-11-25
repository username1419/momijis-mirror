// gfl2::renderingengine::scenegraph::resource::LocatorResourceNodeFactory::vfunc_3
//
// C++: bool vfunc_3(u32, u32, u32) const;
// lazily builds the class' 8-byte data tag in a function-local static behind
// __cxa_guard_acquire and compares it with the two requested words.
// Retail span 0x0033a504..0x0033a5a0 (156 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource26LocatorResourceNodeFactory13IsFactoryTypeEijj()
{
    IMPORT __cxa_guard_acquire
    ldr r0, [pc, #132]
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r0, [r0]
    tst r0, #1
    bne L_0033a570
    ldr r0, [pc, #104]
    blx __cxa_guard_acquire
    cmp r0, #0
    beq L_0033a570
    ldr r1, [pc, #92]
    mov r0, #0
    mov r3, r0
    add r2, pc, #84
    stm r1, {r0, r3}
    str r0, [r1]
    str r0, [r1, #4]
L_0033a54c
    ldrsb r3, [r2, r0]
    cmp r3, #0
    beq L_0033a568
    strb r3, [r1, r0]
    add r0, r0, #1
    cmp r0, #8
    bcc L_0033a54c
L_0033a568
    ldr r0, [pc, #32]
    mov r0, r0
L_0033a570
    ldr r1, [pc, #28]
    ldrd r0, [r1]
    eor r0, r0, r4
    eor r1, r1, r5
    orrs r0, r0, r1
    moveq r0, #1
    movne r0, #0
    pop {r4, r5, r6, pc}
    DCD 0x00690698
    DCD 0x006906a0
    DCD 0x61636f6c
    DCD 0x00726f74
}
}
