// gfl2::renderingengine::scenegraph::resource::GfBinaryMcnfData::GetOwnTag @
// 0x00336214 (retail span 0x00336214..0x00336254, 64 bytes, plus the 8-byte
// literal pool at 0x0033624c).
//
// Slot 6 (+0x18) fills the caller's 8-byte tag with this container's own name,
// "mcnf", which is spelled as the two pool words 0x666e636d and 0. Retail zeroes
// the whole tag twice (an `stm` of two zeroed registers, then one `str` per
// word) and then copies the name byte by byte until the terminating NUL, so a
// caller always receives a zero-padded 8 bytes regardless of what the buffer
// held before.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource16GfBinaryMcnfData9GetOwnTagEv
//
// Lane: asm. The tag is a string literal arranged as pool words and copied by a
// hand-written byte loop with a `bcc` bound of 8, and the argument arrives as a
// bare r0 with no declared tag type; source that returned a small struct by
// value would be built by the compiler rather than by these stores. The
// duplicated zeroing is retail's own as well.
//
// C++ equivalent:
//   void GfBinaryMcnfData::GetOwnTag(Tag* pOut) const { *pOut = Tag("mcnf"); }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource16GfBinaryMcnfData9GetOwnTagEv()
{
    mov r1, #0
    mov r3, r1
    stm r0, {r1, r3}
    add r2, pc, #36
    str r1, [r0]
    str r1, [r0, #4]
L_0033622c
    ldrsb r3, [r2, r1]
    cmp r3, #0
    beq L_00336248
    strb r3, [r0, r1]
    add r1, r1, #1
    cmp r1, #8
    bcc L_0033622c
L_00336248
    bx lr
    DCD 0x666e636d
    DCD 0x00000000
}
}
