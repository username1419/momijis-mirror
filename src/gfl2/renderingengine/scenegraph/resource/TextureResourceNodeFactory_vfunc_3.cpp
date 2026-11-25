// gfl2::renderingengine::scenegraph::resource::TextureResourceNodeFactory::vfunc_3 @
// 0x0033a8ec (152-byte retail span, 0x0033a8ec..0x0033a984; the three-word pool
// ends the span).
//
// Compares the 8-byte resource tag a caller asks for against this factory's own
// tag and reports the two words equal. A factory that has never been asked
// builds its tag on first use: the guard word at 0x0066f010, the 8-byte storage
// at 0x0066f018, and the NUL-padded name bytes at 0x005bb414 copied in until the
// source byte is zero or eight bytes are in.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource26TextureResourceNodeFactory13IsFactoryTypeEijj
//
// Embedded asm: the pin spells the argument list `Ev`, but retail reads the
// requested tag as one even-aligned 8-byte value pair from r2:r3 (`ldrd` for the
// compare), so the declaration a C++ body needs would change the mangled name.
// The `mov r0,r0` after the guard release is the interworking barrier armcc
// places at the end of the build-tag arm.
//
// C++ shape: bool vfunc_3(u64 tag) const;   // lazy local static tag, word compare
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource26TextureResourceNodeFactory13IsFactoryTypeEijj()
{
    IMPORT __cxa_guard_acquire
    ldr r0, [pc, #132]
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r0, [r0]
    tst r0, #1
    bne L_0033a958
    ldr r0, [pc, #104]
    blx __cxa_guard_acquire
    cmp r0, #0
    beq L_0033a958
    ldr r1, [pc, #92]
    mov r0, #0
    mov r3, r0
    ldr r2, [pc, #84]
    stm r1, {r0, r3}
    str r0, [r1]
    str r0, [r1, #4]
L_0033a934
    ldrsb r3, [r2, r0]
    cmp r3, #0
    beq L_0033a950
    strb r3, [r1, r0]
    add r0, r0, #1
    cmp r0, #8
    bcc L_0033a934
L_0033a950
    ldr r0, [pc, #32]
    mov r0, r0
L_0033a958
    ldr r1, [pc, #28]
    ldrd r0, [r1]
    eor r0, r0, r4
    eor r1, r1, r5
    orrs r0, r0, r1
    moveq r0, #1
    movne r0, #0
    pop {r4, r5, r6, pc}
    DCD 0x0066f010
    DCD 0x0066f018
    DCD 0x005bb414
}
}
