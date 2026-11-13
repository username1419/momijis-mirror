// DivideInt64ByReciprocal @ 0x00494ab0 (160-byte retail span,
// 0x00494ab0..0x00494b50: 152 bytes of code plus the 2-word pool).
// Signed 64-bit division by a reciprocal constant: the 128-bit product of
// *pValue and the (mulHi:mulLo) reciprocal is shifted down by 64+shift, then
// nudged by one so the result truncates towards zero instead of to -infinity.
// Retail computes the 128-bit product with explicit 32x32 partials; armcc has
// no 128-bit type, so the port does the same.
//
// Image symbol: DivideInt64ByReciprocal
//
// Lane: semantic. Retail loads the multiplicand with `ldm r0,{ip,lr}` and keeps
// the four partial products in r0..r9/sl/fp, driving the final shift through
// __aeabi_lasr; this source makes armcc allocate a smaller register set, so the
// prologue and every following word differ although the arithmetic is the same.
#include <gfl2/system/Date.h>

extern "C" s64 DivideInt64ByReciprocal(s64* pValue, u32 unused, u32 mulLo, u32 mulHi, s32 shift)
{
    u64 value = (u64)*pValue;
    u32 lo = (u32)value;
    u32 hi = (u32)(value >> 32);
    s32 mulHiSigned = (s32)mulHi;

    // value * (mulHi:mulLo), split into four 32x32 partial products.
    u64 p0 = (u64)lo * mulLo;
    u64 p1 = (u64)hi * mulLo;
    s64 p2 = (s64)lo * mulHiSigned;
    s64 p3 = (s64)hi * mulHiSigned;

    u64 mid = (p0 >> 32) + (u32)p1 + (u32)p2;
    s64 productHi = p3 + (s64)(p1 >> 32) + (p2 >> 32) + (s64)(mid >> 32);

    // The reciprocal is signed: the unsigned partials above are one value too
    // small for a negative multiplier.
    if (mulHiSigned < 0)
    {
        productHi += (s64)value;
    }

    return (productHi >> shift) + (s64)(value >> 63);
}
