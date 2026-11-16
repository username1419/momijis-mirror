// gfl2::system::ConvertSystemTickToMicroseconds @ 0x004b7e54 (88-byte retail
// span, 0x004b7e54..0x004b7eac: 84 bytes of code and the pool word 0x000f4240
// (1000000) at 0x004b7ea8).
//
// Turns a Date's raw system-tick stamp into microseconds. The stamp is negated
// (the kernel counts down), scaled by 1e6 and divided in place by the 1e6
// reciprocal (0x431bde82d7b634db >> 18). The only caller (GameSys::
// InitializeGlobalModules) feeds the result to the SFMTRandom seed hash.
//
// Image symbol: _ZN4gfl26system31ConvertSystemTickToMicrosecondsEPKNS0_4DateE
// (no retail symbol exists to spell: the caller is the only reference).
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

namespace gfl2
{
namespace system
{
s64 ConvertSystemTickToMicroseconds(const Date* pDate)
{
    u64 tick = pDate->GetRawTime();
    s64 value = (s64)(0u - tick) * (s64)1000000;
    // The second argument is the low word of the product again: retail stores it
    // to the stack slot above and passes the same register on to the helper.
    return DivideInt64ByReciprocal(&value, (u32)value, MICROSECOND_RECIPROCAL_LO, MICROSECOND_RECIPROCAL_HI, 18);
}
} // namespace system
} // namespace gfl2
