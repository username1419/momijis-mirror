// Savedata::PokeFinderSave::Reset @ 0x00450e80 (132-byte retail span,
// 0x00450e80..0x00450f04).
//
// Vtable slot +0x10: writes the default Poke Finder record state. The header is
// stamped first (u16 0 at +0x4, u16 1 at +0x6, four u32 at +0x8..+0x14, six u16
// zeros up to +0x22), then 60 records of twelve u32 each are cleared from +0x24,
// one record per iteration. The payload is the block vfunc_2 publishes and
// vfunc_3 sizes; no caller names a field of it, so these stores are the only
// evidence for the layout.
//
// Image symbol: _ZN8Savedata14PokeFinderSave5ResetEv
//
// Lane: asm. It stays asm on one count only: the register allocation. Every
// explicit-statement spelling of the body below compiles to retail's 33
// instructions and 132 bytes, but armcc 4.1.894 puts the shared zero constant in
// r1 and the record index and record base in r2/r3, while retail keeps the zero
// in r3 with the index in r1 and the base in r2. A struct field view of the payload, a u16* view of the two
// leading halfwords, a Payload* local, a PokeFinderSave* self alias, an inline
// header helper and a hand-unrolled record loop all reproduce the same
// allocation, and notes/asm_to_cpp.md lists the register-allocation divergence
// under "What blocks the rest". The semantic lane is closed too:
// replace_stub.py --semantic refuses func_00450e80 because it is an offset label
// inside a host AREA.
//
// C++ equivalent, over a field view of the payload (u16 at +0x4, u16 at +0x6,
// u32[4] at +0x8, u16[6] at +0x18, 60 records of twelve u32 from +0x24).
// PokeFinderSave.h does not declare that view while the body stays asm, because
// nothing would read it:
//   void PokeFinderSave::Reset()
//   {
//       m_defaults.m_nUnk04 = 0;
//       m_defaults.m_nUnk06 = 1;
//       for (s32 i = 0; i < 4; i++) m_defaults.m_adwUnk08[i] = 0;
//       for (s32 i = 0; i < 6; i++) m_defaults.m_anUnk18[i] = 0;
//       for (s32 i = 0; i < 60; i++)
//           for (s32 j = 0; j < 12; j++) m_defaults.m_aRecords[i].m_adwUnk00[j] = 0;
//   }
extern "C"
{
__asm void _ZN8Savedata14PokeFinderSave5ResetEv()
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
