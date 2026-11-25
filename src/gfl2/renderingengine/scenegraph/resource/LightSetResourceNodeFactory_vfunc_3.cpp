// gfl2::renderingengine::scenegraph::resource::LightSetResourceNodeFactory::vfunc_3
// @ 0x0033ab1c (160-byte retail span, 0x0033ab1c..0x0033abbc).
//
// Answers whether this factory produces the node type the caller names. The two
// requested tag words arrive in r2/r3 and are compared with the factory's own
// eight-byte tag "lightset", which a function-local static builds once behind
// __cxa_guard_acquire. The guard word is 0x00690688 and the tag buffer
// 0x00690690, both in the raw data tail. Slot +0x0c of the vtable.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource27LightSetResourceNodeFactory13IsFactoryTypeEijj
//
// Lane: asm. The symbol spells IsFactoryType(s32, u32, u32): the body reads r2/r3
// as the two requested tag words and never touches r1, so the first argument is
// unused but kept to match the slot; and the guarded init ends in a `mov r0,r0`
// interworking barrier that no source form emits.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource27LightSetResourceNodeFactory13IsFactoryTypeEijj()
{
    IMPORT __cxa_guard_acquire
    ldr r0, [pc, #132]
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r0, [r0]
    tst r0, #1
    bne L_0033ab88
    ldr r0, [pc, #104]
    blx __cxa_guard_acquire
    cmp r0, #0
    beq L_0033ab88
    ldr r1, [pc, #92]
    mov r0, #0
    mov r3, r0
    add r2, pc, #84
    stm r1, {r0, r3}
    str r0, [r1]
    str r0, [r1, #4]
L_0033ab64
    ldrsb r3, [r2, r0]
    cmp r3, #0
    beq L_0033ab80
    strb r3, [r1, r0]
    add r0, r0, #1
    cmp r0, #8
    bcc L_0033ab64
L_0033ab80
    ldr r0, [pc, #32]
    mov r0, r0
L_0033ab88
    ldr r1, [pc, #28]
    ldrd r0, [r1]
    eor r0, r0, r4
    eor r1, r1, r5
    orrs r0, r0, r1
    moveq r0, #1
    movne r0, #0
    pop {r4, r5, r6, pc}
    DCD 0x00690688
    DCD 0x00690690
    DCD 0x6867696c
    DCD 0x74657374
    DCD 0x00000000
}
}
