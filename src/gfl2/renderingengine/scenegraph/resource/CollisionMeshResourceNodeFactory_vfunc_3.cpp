// gfl2::renderingengine::scenegraph::resource::CollisionMeshResourceNodeFactory::IsFactoryType
// @ 0x0033bf10 (retail span 0x0033bf10..0x0033bfb0, 160 bytes).
//
// Answers whether this factory produces the node type the caller names. The
// two requested tag words (r2/r3) are compared against the factory's own tag,
// "collisionmesh", which a function-local static builds once behind
// __cxa_guard_acquire: the guard word is 0x00690638 and the tag buffer
// 0x00690640. Slot +0x0c of vtable group 0x00647f74 (vptr 0x00647f7c).
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource32CollisionMeshResourceNodeFactory13IsFactoryTypeEijj
//
// Lane: asm, for the same three reasons as the camera factory's slot. The guard
// release is the `ldr r0,=<guard>; mov r0, r0` interworking barrier rather than
// a call (notes/asm_to_cpp.md); the eight tag bytes are the two DCD words the
// span ends with, reached pc-relatively, where a C++ literal would land in
// .constdata with no scatter region; and the pin spells the function as
// IsFactoryType(int, u32, u32), the two tag words arriving in r2/r3 with r1
// unused.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource32CollisionMeshResourceNodeFactory13IsFactoryTypeEijj()
{
    IMPORT __cxa_guard_acquire
    ldr r0, [pc, #132]
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r0, [r0]
    tst r0, #1
    bne L_0033bf7c
    ldr r0, [pc, #104]
    blx __cxa_guard_acquire
    cmp r0, #0
    beq L_0033bf7c
    ldr r1, [pc, #92]
    mov r0, #0
    mov r3, r0
    add r2, pc, #84
    stm r1, {r0, r3}
    str r0, [r1]
    str r0, [r1, #4]
L_0033bf58
    ldrsb r3, [r2, r0]
    cmp r3, #0
    beq L_0033bf74
    strb r3, [r1, r0]
    add r0, r0, #1
    cmp r0, #8
    bcc L_0033bf58
L_0033bf74
    ldr r0, [pc, #32]
    mov r0, r0
L_0033bf7c
    ldr r1, [pc, #28]
    ldrd r0, [r1]
    eor r0, r0, r4
    eor r1, r1, r5
    orrs r0, r0, r1
    moveq r0, #1
    movne r0, #0
    pop {r4, r5, r6, pc}
    DCD 0x00690638
    DCD 0x00690640
    DCD 0x6c6c6f63
    DCD 0x6873656d
    DCD 0x00000000
}
}
