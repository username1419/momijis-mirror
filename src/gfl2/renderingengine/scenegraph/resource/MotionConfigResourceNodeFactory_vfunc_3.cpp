// gfl2::renderingengine::scenegraph::resource::MotionConfigResourceNodeFactory::
// vfunc_3 @ 0x0033bd00 (retail span 0x0033bd00..0x0033bd9c, 156 bytes; the
// trailing words are the guarded static's words and the 0x666e636d ("mcnf") tag).
//
// Table slot 3: builds the factory's 8-byte tag "mcnf" once inside a
// __cxa_guard_acquire guarded function-local static, then reports whether the two
// words it is asked about equal it.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource31MotionConfigResourceNodeFactory13IsFactoryTypeEijj
//
// Embedded asm: the tag bytes, the static's storage and its guard word are fixed
// image addresses named by this section's literal pool, so a C++ static would
// place them elsewhere.
//
// C++: bool vfunc_3(u64 tag) const;  // compares against the guarded "mcnf" tag
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource31MotionConfigResourceNodeFactory13IsFactoryTypeEijj()
{
    IMPORT __cxa_guard_acquire
    ldr r0, [pc, #132]
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r0, [r0]
    tst r0, #1
    bne L_0033bd6c
    ldr r0, [pc, #104]
    blx __cxa_guard_acquire
    cmp r0, #0
    beq L_0033bd6c
    ldr r1, [pc, #92]
    mov r0, #0
    mov r3, r0
    add r2, pc, #84
    stm r1, {r0, r3}
    str r0, [r1]
    str r0, [r1, #4]
L_0033bd48
    ldrsb r3, [r2, r0]
    cmp r3, #0
    beq L_0033bd64
    strb r3, [r1, r0]
    add r0, r0, #1
    cmp r0, #8
    bcc L_0033bd48
L_0033bd64
    ldr r0, [pc, #32]
    mov r0, r0
L_0033bd6c
    ldr r1, [pc, #28]
    ldrd r0, [r1]
    eor r0, r0, r4
    eor r1, r1, r5
    orrs r0, r0, r1
    moveq r0, #1
    movne r0, #0
    pop {r4, r5, r6, pc}
    DCD 0x006906e0
    DCD 0x006906e8
    DCD 0x666e636d
    DCD 0x00000000
}
}
