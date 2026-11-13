// gfl2::fs::IsSamePath @ 0x0034a074 (128-byte retail span,
// 0x0034a074..0x0034a0f4): compares two archive paths character by character,
// treating '\\' and '/' as equal, for at most 0x1000 characters. True only when
// both strings end together; false when either pointer is null or the limit is
// hit with characters left. Used on the request lists to match a queued open
// request by name.
//
// Image symbol: _ZN4gfl22fs10IsSamePathEPKcS2_
//
// Lane: semantic. Retail keeps every loop value in a callee-saved register
// (push {r4,r5,r6,lr}) and enters the loop body through a bottom-of-loop test;
// armcc 4.1 hoists the C++ `while` condition to the top and needs one register
// fewer (push {r4,r5}), so the section first differs at +0x10.
#include <nn/types.h>

namespace gfl2
{
namespace fs
{
    bool IsSamePath(const char* pPathA, const char* pPathB)
    {
        if (pPathA == 0 || pPathB == 0)
        {
            return false;
        }

        char cPathA = pPathA[0];
        char cPathB = pPathB[0];
        bool bSame = true;
        u32 index = 0; // retail keeps the string index and the length guard
        u32 count = 0; // in two counters; both step together
        while (count < 0x1000 && cPathA != '\0' && cPathB != '\0')
        {
            if (cPathA == '\\')
            {
                cPathA = '/';
            }
            if (cPathB == '\\')
            {
                cPathB = '/';
            }
            if (cPathA != cPathB)
            {
                bSame = false;
                break;
            }
            ++index;
            ++count;
            cPathA = pPathA[index];
            cPathB = pPathB[index];
        }

        // Hitting the length limit with text left over is a mismatch, not a match.
        if (cPathA != '\0' || cPathB != '\0')
        {
            bSame = false;
        }
        return bSame;
    }
} // namespace fs
} // namespace gfl2
