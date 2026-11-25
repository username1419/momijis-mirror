// gfl2::renderingengine::scenegraph::resource::CameraResourceNodeFactory::IsFactoryType
// @ 0x0033967c (retail span 0x0033967c..0x00339718, 156 bytes).
//
// Answers whether this factory produces the node type the caller names. The
// two requested tag words (r2/r3) are compared against the factory's own tag,
// "camera", which a function-local static builds once behind
// __cxa_guard_acquire: the guard word is 0x00690628 and the tag buffer
// 0x00690630. Slot +0x0c of vtable group 0x00647d90 (vptr 0x00647d98).
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource25CameraResourceNodeFactory13IsFactoryTypeEijj
//
// Lane: asm. Machine dependent in three ways. The guard release is not a call:
// retail loads the guard address and then runs the `mov r0, r0` interworking
// barrier, the shape notes/asm_to_cpp.md lists as unreachable from any source
// form. The "camera" bytes are the two DCD words the span ends with, reached
// pc-relatively from inside the section; a C++ string literal goes to
// .constdata, which has no scatter region. And the pin spells the function as
// IsFactoryType(int, u32, u32): the two tag words arrive in r2/r3 and r1 is
// never read, so the first argument is unused but kept to match the pin.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource25CameraResourceNodeFactory13IsFactoryTypeEijj()
{
    IMPORT __cxa_guard_acquire
    ldr r0, [pc, #132]
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r0, [r0]
    tst r0, #1
    bne L_003396e8
    ldr r0, [pc, #104]
    blx __cxa_guard_acquire
    cmp r0, #0
    beq L_003396e8
    ldr r1, [pc, #92]
    mov r0, #0
    mov r3, r0
    add r2, pc, #84
    stm r1, {r0, r3}
    str r0, [r1]
    str r0, [r1, #4]
L_003396c4
    ldrsb r3, [r2, r0]
    cmp r3, #0
    beq L_003396e0
    strb r3, [r1, r0]
    add r0, r0, #1
    cmp r0, #8
    bcc L_003396c4
L_003396e0
    ldr r0, [pc, #32]
    mov r0, r0
L_003396e8
    ldr r1, [pc, #28]
    ldrd r0, [r1]
    eor r0, r0, r4
    eor r1, r1, r5
    orrs r0, r0, r1
    moveq r0, #1
    movne r0, #0
    pop {r4, r5, r6, pc}
    DCD 0x00690628
    DCD 0x00690630
    DCD 0x656d6163
    DCD 0x00006172
}
}
