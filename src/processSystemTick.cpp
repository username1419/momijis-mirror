// _processSystemTick @ 0x004b7e54 (88-byte retail span, 0x004b7e54..0x004b7eac:
// 84 bytes of code and the pool word 0x000f4240 (1000000) at 0x004b7ea8).
//
// Turns a raw system-tick stamp into microseconds. The tick is negated (the
// kernel counts down), scaled by 1e6 and divided in place by the 1e6 reciprocal
// (0x431bde82d7b634db >> 18).
//
// Image symbol: _processSystemTick
//
// Lane: semantic. Retail keeps the negation as its own 64-bit `subs`/`sbc` and
// then multiplies by +1000000, while ARMCC 4.1 folds `-x * 1000000` into a
// multiply by -1000000: the same value modulo 2^64 and eight bytes shorter, so
// this section is 76 bytes of code plus three pool words instead of 84 plus one.
#include <gfl2/system/Date.h>

namespace
{
const u32 MICROSECOND_RECIPROCAL_LO = 0xd7b634db;
const u32 MICROSECOND_RECIPROCAL_HI = 0x431bde82;
} // namespace

extern "C" void _processSystemTick(s64* pSystemTick)
{
    u64 tick = (u64)*pSystemTick;
    s64 value = (s64)(0u - tick) * (s64)1000000;
    // The second argument is the low word of the product again: retail stores it
    // to the stack slot above and passes the same register on to the helper.
    DivideInt64ByReciprocal(&value, (u32)value, MICROSECOND_RECIPROCAL_LO, MICROSECOND_RECIPROCAL_HI, 18);
}
