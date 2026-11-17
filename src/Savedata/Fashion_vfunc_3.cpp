// Savedata::Fashion::vfunc_3 @ 0x00458c3c (12-byte retail span,
// 0x00458c3c..0x00458c48): reports the size of the clothing payload kept at
// +0x4, so a caller can size the buffer it copies into.
//
// Image symbol: _ZN8Savedata7Fashion7vfunc_3Ev
#include <Savedata/Fashion.h>

namespace Savedata
{
    s32 Fashion::vfunc_3()
    {
        return kPayloadSize;
    }
} // namespace Savedata
