// Savedata::PlayTime::vfunc_4 @ 0x00459e54 (retail span
// 0x00459e54..0x00459e64, 16 bytes).
//
// Vtable slot +0x10: resets the session, zeroing the two play-time counters at +0x4
// and +0x8 in one body so the pair never reads half-cleared.
//
// Image symbol: _ZN8Savedata8PlayTime7vfunc_4Ev
//
// Lane: asm. The pinned symbol has an empty parameter list, while PlayTime.h declares
// the slot as `virtual void vfunc_4(void* pHeap)`; from C++ the reset is two stores
// through the `u8 m_payload04[8]` array, which no declared member names, and the
// signature has to be corrected before the body can be written at all.
//
// C++ equivalent:
//   void PlayTime::vfunc_4()
//   {
//       dwUnk04 = 0;
//       dwUnk08 = 0;
//   }
extern "C"
{
__asm void _ZN8Savedata8PlayTime7vfunc_4Ev()
{
    mov r1, #0
    str r1, [r0, #4]
    str r1, [r0, #8]
    bx lr
}
}
