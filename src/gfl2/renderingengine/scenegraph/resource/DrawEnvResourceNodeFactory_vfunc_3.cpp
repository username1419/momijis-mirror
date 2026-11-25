// gfl2::renderingengine::scenegraph::resource::DrawEnvResourceNodeFactory::IsFactoryType
// @ 0x00339c0c (156-byte retail span, 0x00339c0c..0x00339ca8).
//
// Answers whether this factory produces the node type the caller names. The two
// requested tag words arrive in r2/r3 and are compared with the factory's own
// eight-byte tag "gfenv", which a function-local static builds once behind
// __cxa_guard_acquire. The guard word is 0x00690648 and the tag buffer
// 0x00690650, both in the raw data tail. Slot +0x0c of the vtable.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource26DrawEnvResourceNodeFactory13IsFactoryTypeEijj
//
// Lane: asm. The pin spells IsFactoryType(int, u32, u32): the body reads the two
// tag words from r2/r3 and leaves r1 unused. The guarded init ends in a
// `mov r0,r0` interworking barrier that no source form emits, and the tag bytes
// are data-tail words rather than a .constdata literal.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource26DrawEnvResourceNodeFactory13IsFactoryTypeEijj()
{
    IMPORT __cxa_guard_acquire
    ldr r0, [pc, #132]
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r0, [r0]
    tst r0, #1
    bne L_00339c78
    ldr r0, [pc, #104]
    blx __cxa_guard_acquire
    cmp r0, #0
    beq L_00339c78
    ldr r1, [pc, #92]
    mov r0, #0
    mov r3, r0
    add r2, pc, #84
    stm r1, {r0, r3}
    str r0, [r1]
    str r0, [r1, #4]
L_00339c54
    ldrsb r3, [r2, r0]
    cmp r3, #0
    beq L_00339c70
    strb r3, [r1, r0]
    add r0, r0, #1
    cmp r0, #8
    bcc L_00339c54
L_00339c70
    ldr r0, [pc, #32]
    mov r0, r0
L_00339c78
    ldr r1, [pc, #28]
    ldrd r0, [r1]
    eor r0, r0, r4
    eor r1, r1, r5
    orrs r0, r0, r1
    moveq r0, #1
    movne r0, #0
    pop {r4, r5, r6, pc}
    DCD 0x00690648
    DCD 0x00690650
    DCD 0x6e656667
    DCD 0x00000076
}
}
