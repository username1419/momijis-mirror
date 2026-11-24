// Savedata::PlayTime::Reset @ 0x00459e54 (retail span
// 0x00459e54..0x00459e64, 16 bytes).
//
// Vtable slot +0x10: resets the session, zeroing the two play-time counters at +0x4
// and +0x8 in one body so the pair never reads half-cleared.
//
// Image symbol: _ZN8Savedata8PlayTime5ResetEPv
//
// Lane: asm. The pin now carries the heap argument the header declares and retail
// does not read; the reset is two stores through the `u8 m_payload04[8]` array, and
// no declared member names the two counters.
//
// C++ equivalent:
//   void PlayTime::Reset()
//   {
//       dwUnk04 = 0;
//       dwUnk08 = 0;
//   }
extern "C"
{
__asm void _ZN8Savedata8PlayTime5ResetEPv()
{
    mov r1, #0
    str r1, [r0, #4]
    str r1, [r0, #8]
    bx lr
}
}
