// PokeTool::PersonalSort::GetMonsNoCount @ 0x00440ae0 (retail span
// 0x00440ae0..0x00440afc, 28 bytes, plus the 4-byte literal 0x327 at
// 0x00440ae8).
//
// IOriginalData slot 5: reports the species count 0x327 (807), which armcc lifts
// into the literal pool because the value has no rotated-immediate encoding. The
// 16 bytes from 0x00440aec are the neighbour function Ghidra left inside this
// span, and the literal is what `andeq r0, r0, r7, lsr #6` below decodes to.
//
// Image symbol: _ZN8PokeTool12PersonalSort14GetMonsNoCountEv
//
// Lane: asm. The span is a getter plus a literal-pool word plus the tail of an
// unrelated function, so a C++ `return 0x327;` would fill 8 of 28 bytes and the
// range would no longer match retail.
//
// C++ equivalent:
//   s32 PersonalSort::GetMonsNoCount()
//   {
//       return 0x327;
//   }
extern "C"
{
__asm void _ZN8PokeTool12PersonalSort14GetMonsNoCountEv()
{
    ldr r0, [pc]
    bx lr
    andeq r0, r0, r7, lsr #6
    add r0, r0, #4096
    ldr r0, [r0, #200]
    ldr r0, [r0, r1, lsl #2]
    bx lr
}
}
