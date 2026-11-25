// gfl2::system::Date millisecond accessor entry @ 0x004946b8 (4-byte retail span,
// 0x004946b8..0x004946bc).
//
// include/gfl2/system/Date.h files this address as Date::GetMilliSecond, and
// GameSys::DeviceDate::GetMilliSecond reaches it as `add r0, r0, #8; b 0x004946b8`.
// The body at 0x004946bc takes the Date's 64-bit raw clock stamp, offsets it by
// the SDK epoch constant 0x0000395f7cfc8400 and scales it with the 86400000 word
// to produce the millisecond value. The campaign's file name for this pad comes
// from the day/second callers; the identity is the Date accessor.
//
// Image symbol: func_004946b8
//
// Lane: semantic, and it fits the span exactly. Retail is a lone `mov r0,r0`
// interworking pad that falls through into 0x004946bc. armcc lowers the C++ tail
// call to a bare `b`, so the section is 4 bytes like the span but its single word
// is a branch rather than the pad (notes/source_style.md §9).

#include <nn/types.h>

#include <gfl2/system/Date.h>

// Body at 0x004946bc; reads only the Date object.
extern "C" u32 func_004946bc(const gfl2::system::Date* pDate);

// Forwards the Date and returns the millisecond value retail derives from it.
extern "C" u32 func_004946b8(const gfl2::system::Date* pDate)
{
    return func_004946bc(pDate);
}
