// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlData::GetData
// @ 0x00335038 (64-byte retail span, 0x00335038..0x00335078).
//
// Returns the model entry behind `index`, or NULL when the index is past the
// count at +0xc. The entries are packed, so reaching entry `index` means
// stepping over `index` headers plus the payload each one declares in its +0x8
// word; the answer is the first byte after the last header, sixteen bytes on
// from the header base.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlData7GetDataEj
//
// Lane: asm. Same counted walk as GfBinaryTexData::GetData (0x00335510), where
// every source form was tried: armcc schedules `add r0,r0,#8` before
// `add r2,r2,#1` where retail has them swapped, and the spellings that do
// schedule `i++` first turn the loop-back into `cmp r2,r1; bcc` where retail has
// `cmp r1,r2; bhi`.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlData7GetDataEj()
{
    ldr r2, [r0, #12]
    cmp r2, r1
    movls r0, #0
    bls L_00335074
    ldr r0, [r0, #4]
    cmp r1, #0
    mov r2, #0
    bls L_00335070
L_00335058
    ldr r3, [r0, #8]!
    add r2, r2, #1
    add r0, r0, #8
    cmp r1, r2
    add r0, r0, r3
    bhi L_00335058
L_00335070
    add r0, r0, #16
L_00335074
    bx lr
}
}
