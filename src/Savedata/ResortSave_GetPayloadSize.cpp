// Savedata::ResortSave::GetPayloadSize @ 0x0044bc44 (12-byte retail span,
// 0x0044bc44..0x0044bc50): reports the size of the resort payload kept at +0x4,
// so a caller can size the buffer it copies into.
//
// Image symbol: _ZN8Savedata10ResortSave7GetPayloadSizeEv
#include <Savedata/ResortSave.h>

namespace Savedata
{
    s32 ResortSave::GetPayloadSize()
    {
        return kPayloadSize;
    }
} // namespace Savedata
