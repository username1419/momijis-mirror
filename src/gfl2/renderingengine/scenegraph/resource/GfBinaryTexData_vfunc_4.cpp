// gfl2::renderingengine::scenegraph::resource::GfBinaryTexData::vfunc_4
// @ 0x0033545c (64-byte retail span, 0x0033545c..0x0033549c).
//
// Returns the size word of the texture behind `index`, or NULL when the index is
// past the count at +0xc. The walk is the one vfunc_3 uses - step over `index`
// packed headers plus the payload each declares in its +0x8 word - and the answer
// is the +0x8 word of the header that was reached.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData11GetDataSizeEj
//
// Lane: asm. The identical walk in this class's vfunc_3 (0x00335510) keeps its
// asm body for a measured reason: armcc schedules `add r0,r0,#8` before
// `add r2,r2,#1` in every source form, and the forms that schedule `i++` first
// encode the loop-back as `cmp r2,r1; bcc` where retail has `cmp r1,r2; bhi`.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData11GetDataSizeEj()
{
    ldr r2, [r0, #12]
    cmp r2, r1
    movls r0, #0
    bls L_00335498
    ldr r0, [r0, #4]
    cmp r1, #0
    mov r2, #0
    bls L_00335494
L_0033547c
    ldr r3, [r0, #8]!
    add r2, r2, #1
    add r0, r0, #8
    cmp r1, r2
    add r0, r0, r3
    bhi L_0033547c
L_00335494
    ldr r0, [r0, #8]
L_00335498
    bx lr
}
}
