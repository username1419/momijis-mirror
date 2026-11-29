// gfl2::gfx::ctr::CTRSamplerStateObject::CTRSamplerStateObject::Commit @ 0x00351970 (retail span
// 0x00351970..0x003519f0, 128 bytes).
//
// Copies the pending sampler descriptor at +0x8 over the live one at +0x28,
// all 0x20 bytes of it, so a later bind reads the values last set. Retail copies
// field by field in declaration order instead of as one block.
//
// Image symbol: _ZN4gfl23gfx3ctr21CTRSamplerStateObject8CommitEv
//
// Lane: asm. The 0x20-byte copy is sixteen separate byte/halfword/word loads
// and stores taken in field order, with no `ldm`/`stm` pair and no `memcpy` call;
// a C++ structure assignment lowers to a block copy, so no source form produces
// this schedule. The pinned symbol also spells no parameters, and the class is
// only a placeholder record in include/gfl2/gfx/ctr/initgm42.h that other TUs
// share, so it has no header to declare the virtual in.
//
// C++ equivalent:
//   void CTRSamplerStateObject::CTRSamplerStateObject::Commit()
//   {
//       m_unk28 = m_unk08; // 0x20-byte descriptor copy, +0x8 -> +0x28
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr21CTRSamplerStateObject8CommitEv()
{
    ldrb r2, [r0, #8]
    add r1, r0, #40
    strb r2, [r0, #40]
    ldrb r2, [r0, #9]
    strb r2, [r0, #41]
    ldrb r2, [r0, #10]
    strb r2, [r0, #42]
    ldrb r2, [r0, #11]
    strb r2, [r0, #43]
    ldr r3, [r0, #12]
    str r3, [r0, #44]
    ldr r3, [r0, #16]
    str r3, [r0, #48]
    ldr r3, [r0, #20]
    str r3, [r0, #52]
    ldr r3, [r0, #24]
    str r3, [r0, #56]
    ldrh r2, [r0, #28]
    strh r2, [r1, #20]
    ldrh r2, [r0, #30]
    strh r2, [r1, #22]
    ldrb r2, [r0, #32]
    strb r2, [r1, #24]
    ldrb r2, [r0, #33]
    strb r2, [r1, #25]
    ldrb r2, [r0, #34]
    strb r2, [r1, #26]
    ldrb r2, [r0, #35]
    strb r2, [r1, #27]
    ldr r0, [r0, #36]
    str r0, [r1, #28]
    bx lr
}
}
