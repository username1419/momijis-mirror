// gfl2::renderingengine::scenegraph::resource::BlendShapeAnimationResourceNodeFactory::IsFactoryType @
// 0x0033c1a4 (retail span 0x0033c1a4..0x0033c244, 160 bytes, plus the 20-byte
// literal pool at 0x0033c230).
//
// Slot 3 (+0xc), the same lazy-tag check as the animation factory one class
// over: the factory's 8-byte data tag is built once in the static at 0x00690620
// behind the guard word at 0x00690618 and __cxa_guard_acquire, and the two u32
// arguments are then compared with the tag's two words. The tag text is the
// literal bytes "blendshp", which fills all eight bytes, so no NUL is copied.
// The factory object is never read.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource38BlendShapeAnimationResourceNodeFactory13IsFactoryTypeEijj
//
// Lane: asm. Same shape as
// src/gfl2/renderingengine/scenegraph/resource/AnimationResourceNodeFactory_vfunc_3.cpp,
// and the same signature: IsFactoryType(int, u32, u32), with the two tag words
// in r2/r3 (r1 unused) and the tag buffer in the data tail. The guard sequence
// and byte copy are armcc's shapes as well.
//
// C++ equivalent:
//   bool BlendShapeAnimationResourceNodeFactory::IsFactoryType(s32 unused, u32 tagWord0, u32 tagWord1) const
//   {
//       static const Tag s_tag = "blendshp";   // 0x00690620, guard 0x00690618
//       return s_tag.word0 == tagWord0 && s_tag.word1 == tagWord1;
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource38BlendShapeAnimationResourceNodeFactory13IsFactoryTypeEijj()
{
    IMPORT __cxa_guard_acquire
    ldr r0, [pc, #132]
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r0, [r0]
    tst r0, #1
    bne L_0033c210
    ldr r0, [pc, #104]
    blx __cxa_guard_acquire
    cmp r0, #0
    beq L_0033c210
    ldr r1, [pc, #92]
    mov r0, #0
    mov r3, r0
    add r2, pc, #84
    stm r1, {r0, r3}
    str r0, [r1]
    str r0, [r1, #4]
L_0033c1ec
    ldrsb r3, [r2, r0]
    cmp r3, #0
    beq L_0033c208
    strb r3, [r1, r0]
    add r0, r0, #1
    cmp r0, #8
    bcc L_0033c1ec
L_0033c208
    ldr r0, [pc, #32]
    mov r0, r0
L_0033c210
    ldr r1, [pc, #28]
    ldrd r0, [r1]
    eor r0, r0, r4
    eor r1, r1, r5
    orrs r0, r0, r1
    moveq r0, #1
    movne r0, #0
    pop {r4, r5, r6, pc}
    DCD 0x00690618
    DCD 0x00690620
    DCD 0x6e656c62
    DCD 0x70687364
    DCD 0x00000000
}
}
