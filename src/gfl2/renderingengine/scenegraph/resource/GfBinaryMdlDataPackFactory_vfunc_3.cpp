// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlDataPackFactory::vfunc_3 @
// 0x0033a2a0 (156-byte retail span, 0x0033a2a0..0x0033a33c; the last 16 bytes
// are the two pool words and the "mdlp" literal the copy loop walks).
//
// Slot 3 (+0x0c) of the factory vtable. It builds the factory's 8-byte data tag
// once, lazily, in the static at 0x00690670 behind the guard word at 0x00690668
// and __cxa_guard_acquire, then answers whether the two u32 arguments equal the
// tag's two words ("mdlp" plus its NUL padding). The factory object itself is
// never read.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource26GfBinaryMdlDataPackFactory7vfunc_3Ev
//
// Lane: asm. The mangled name ends in `Ev`, so the pinned symbol has no
// parameters while the body reads the two requested words from r2/r3: a C++
// declaration with the parameters the comparison needs mangles as vfunc_3Ejj and
// stops naming the pinned symbol. The tag and guard words are retail's static
// data tail as well, and a function-local static would move them into this TU's
// own sections.
//
// C++ equivalent:
//   bool GfBinaryMdlDataPackFactory::vfunc_3(u32 tagWord0, u32 tagWord1)
//   {
//       static const ExtendedDataTag s_tag = "mdlp";    // 0x00690670, guard 0x00690668
//       return s_tag.word0 == tagWord0 && s_tag.word1 == tagWord1;
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource26GfBinaryMdlDataPackFactory7vfunc_3Ev()
{
    IMPORT __cxa_guard_acquire
    ldr r0, [pc, #132]
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r0, [r0]
    tst r0, #1
    bne L_0033a30c
    ldr r0, [pc, #104]
    blx __cxa_guard_acquire
    cmp r0, #0
    beq L_0033a30c
    ldr r1, [pc, #92]
    mov r0, #0
    mov r3, r0
    add r2, pc, #84
    stm r1, {r0, r3}
    str r0, [r1]
    str r0, [r1, #4]
L_0033a2e8
    ldrsb r3, [r2, r0]
    cmp r3, #0
    beq L_0033a304
    strb r3, [r1, r0]
    add r0, r0, #1
    cmp r0, #8
    bcc L_0033a2e8
L_0033a304
    ldr r0, [pc, #32]
    mov r0, r0
L_0033a30c
    ldr r1, [pc, #28]
    ldrd r0, [r1]
    eor r0, r0, r4
    eor r1, r1, r5
    orrs r0, r0, r1
    moveq r0, #1
    movne r0, #0
    pop {r4, r5, r6, pc}
    DCD 0x00690668
    DCD 0x00690670
    DCD 0x706c646d
    DCD 0x00000000
}
}
