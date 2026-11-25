// gfl2::renderingengine::scenegraph::resource::GfBinaryEnvData::GetDataCount @
// 0x00334ee8 (48-byte retail span, 0x00334ee8..0x00334f18).
//
// Vtable slot 2 (+0x08), the container's entry count. An environment blob has no
// counted entries of its own, so the count is fabricated from the three u16
// sub-resource counts at +0xc, +0xe and +0x10: one for the blob itself plus one
// per entry of each table. A container that never got a blob answers 0 without
// reading them. vfunc_3 resolves an id against those same three counts.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData12GetDataCountEv
//
// Lane: asm. The count is exact in C++ (48 bytes, `cmp pData,#0` then the three
// `ldrh`), but armcc keeps the running total in r0 and the last count in r1 where
// retail accumulates into r1 and leaves the last count in r0, so the final
// `add` comes out with its operands swapped. `u32 count = 0` assigned term by
// term, the plain `1 + a + b + c` expression and a three-iteration loop over the
// counts all lose that one register choice.
//
// C++ equivalent:
//   u32 GfBinaryEnvData::GetDataCount()
//   {
//       u32 count = 0;
//       if (pData != NULL)          // blob at +0x4
//           count = 1 + nUnk0c + nUnk0e + nUnk10;
//       return count;
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData12GetDataCountEv()
{
    ldr r1, [r0, #4]
    cmp r1, #0
    mov r1, #0
    beq L_00334f10
    ldrh r1, [r0, #12]
    ldrh r2, [r0, #14]
    ldrh r0, [r0, #16]
    add r1, r1, #1
    add r1, r1, r2
    add r1, r1, r0
L_00334f10
    mov r0, r1
    bx lr
}
}
