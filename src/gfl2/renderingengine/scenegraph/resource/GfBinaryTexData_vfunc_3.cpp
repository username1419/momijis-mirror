// gfl2::renderingengine::scenegraph::resource::GfBinaryTexData::vfunc_3 @ 0x00335510
// (retail span 0x00335510..0x00335550, 64 bytes).
//
// Returns the texture behind entry `index`, or NULL when the index is past the
// count. The entries are packed, so reaching entry `index` means stepping over
// `index` headers plus the payload each one declares in its +0x8 word; the
// answer is the first byte after the header that was stepped over.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph::resource::GfBinaryTexData7vfunc_3Ev
//
// Lane: asm. The walk is a plain counted loop, but armcc schedules its two
// independent pointer adds (`p += 8`, `i++`) the other way round in every source
// form tried: a `for` loop emits `add r0,r0,#8` before `add r2,r2,#1` where
// retail has them swapped (first difference at +0x24), and the source shapes
// that do schedule `i++` first - a `while` loop, or `i++` written as a body
// statement - turn the loop-back into the equivalent but differently encoded
// `cmp r2,r1; bcc` where retail has `cmp r1,r2; bhi`. The entry table also needs
// a byte-view cast, which the fully typed C++ spelling cannot avoid.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData7vfunc_3Ev()
{
    ldr r2, [r0, #12]
    cmp r2, r1
    movls r0, #0
    bls L_0033554c
    ldr r0, [r0, #4]
    cmp r1, #0
    mov r2, #0
    bls L_00335548
L_00335530
    ldr r3, [r0, #8]!
    add r2, r2, #1
    add r0, r0, #8
    cmp r1, r2
    add r0, r0, r3
    bhi L_00335530
L_00335548
    add r0, r0, #16
L_0033554c
    bx lr
}
}
