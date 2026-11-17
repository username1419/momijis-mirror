// Savedata::PokeFinderSave::vfunc_4 @ 0x00450e80 (retail span
// 0x00450e80..0x00450f04, 132 bytes).
//
// Vtable slot +0x10: writes the default Poke Finder record state. The header is
// stamped first (u16 0 at +0x4, u16 1 at +0x6, four u32 at +0x8..+0x14, six u16 zeros
// up to +0x22), then 60 entries of twelve u32 each are cleared from +0x24 on, one
// entry per loop iteration.
//
// Image symbol: _ZN8Savedata14PokeFinderSave7vfunc_4Ev
//
// Lane: asm. PokeFinderSave.h exposes only `u8 m_payload04[0xb60]`, and the body
// writes a field layout (u16 at +0x4/+0x6, u32 at +0x8..+0x14, u16 to +0x22)
// plus a 60-entry record stride of 0x30 that no declared member or struct carries;
// the stores are also interleaved between the compare and the `blt`, which is armcc's
// schedule for the loop, not a source statement.
//
// C++ equivalent:
//   void PokeFinderSave::vfunc_4()
//   {
//       // Header: u16 0 at +0x4, u16 1 at +0x6, four u32 0 at +0x8..+0x14,
//       // six u16 0 at +0x18..+0x22.
//       for (s32 i = 0; i < 60; i++)
//       {
//           // entry i at +0x24 + i * 0x30: twelve u32 = 0
//       }
//   }
extern "C"
{
__asm void _ZN8Savedata14PokeFinderSave7vfunc_4Ev()
{
    mov r3, #0
    mov r1, #1
    strh r3, [r0, #4]
    strh r1, [r0, #6]
    str r3, [r0, #8]
    str r3, [r0, #12]
    str r3, [r0, #16]
    str r3, [r0, #20]
    strh r3, [r0, #24]
    strh r3, [r0, #26]
    strh r3, [r0, #28]
    strh r3, [r0, #30]
    strh r3, [r0, #32]
    mov r1, r3
    strh r3, [r0, #34]
L_450ebc
    add r2, r1, r1, lsl #1
    add r1, r1, #1
    add r2, r0, r2, lsl #4
    cmp r1, #60
    str r3, [r2, #36]
    str r3, [r2, #40]
    str r3, [r2, #44]
    str r3, [r2, #48]
    str r3, [r2, #52]
    str r3, [r2, #56]
    str r3, [r2, #60]
    str r3, [r2, #64]
    str r3, [r2, #68]
    str r3, [r2, #72]
    str r3, [r2, #76]
    str r3, [r2, #80]
    blt L_450ebc
    bx lr
}
}
