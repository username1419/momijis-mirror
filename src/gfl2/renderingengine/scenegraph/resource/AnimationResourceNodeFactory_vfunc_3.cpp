// gfl2::renderingengine::scenegraph::resource::AnimationResourceNodeFactory::vfunc_3 @
// 0x0033b8d8 (retail span 0x0033b8d8..0x0033b974, 156 bytes, plus the 16-byte
// literal pool at 0x0033b964).
//
// Slot 3 (+0xc). It builds the factory's 8-byte data tag once, lazily, in the
// static at 0x0066efd8 behind the guard word at 0x0066efd0 and
// __cxa_guard_acquire, then answers whether the two u32 arguments equal the
// tag's two words. The tag text is the literal pool bytes "aminres"; the copy
// loop stops at a NUL or at 8 bytes, so the tag is that word pair exactly. The
// factory object is never read.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource28AnimationResourceNodeFactory7vfunc_3Ev
//
// Lane: asm. The mangled name ends in `Ev`, so the pinned symbol has no
// parameters, while the body reads the two argument words in r2/r3: a C++
// declaration with the parameters the algorithm needs mangles as vfunc_3Ejj and
// stops naming the pinned symbol, and one that keeps the spelling cannot
// receive the arguments. Retail's guard sequence is armcc's as well (`tst` of
// the loaded word against #1, the `mov r0,r0` barrier after the acquire, and a
// `bcc` bounded byte copy) and the header declares slot 3 `(void)`.
//
// C++ equivalent:
//   bool AnimationResourceNodeFactory::vfunc_3(u32 tagWord0, u32 tagWord1) const
//   {
//       static const Tag s_tag = "aminres";    // 0x0066efd8, guard 0x0066efd0
//       return s_tag.word0 == tagWord0 && s_tag.word1 == tagWord1;
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource28AnimationResourceNodeFactory7vfunc_3Ev()
{
    IMPORT __cxa_guard_acquire
    ldr r0, [pc, #132]
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r0, [r0]
    tst r0, #1
    bne L_0033b944
    ldr r0, [pc, #104]
    blx __cxa_guard_acquire
    cmp r0, #0
    beq L_0033b944
    ldr r1, [pc, #92]
    mov r0, #0
    mov r3, r0
    add r2, pc, #84
    stm r1, {r0, r3}
    str r0, [r1]
    str r0, [r1, #4]
L_0033b920
    ldrsb r3, [r2, r0]
    cmp r3, #0
    beq L_0033b93c
    strb r3, [r1, r0]
    add r0, r0, #1
    cmp r0, #8
    bcc L_0033b920
L_0033b93c
    ldr r0, [pc, #32]
    mov r0, r0
L_0033b944
    ldr r1, [pc, #28]
    ldrd r0, [r1]
    eor r0, r0, r4
    eor r1, r1, r5
    orrs r0, r0, r1
    moveq r0, #1
    movne r0, #0
    pop {r4, r5, r6, pc}
    DCD 0x0066efd0
    DCD 0x0066efd8
    DCD 0x6d696e61
    DCD 0x00736572
}
}
