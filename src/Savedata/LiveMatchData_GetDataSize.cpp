// Savedata::LiveMatchData::GetDataSize @ 0x0044fee4 (12-byte retail span,
// 0x0044fee4..0x0044fef0).
//
// Save interface slot +0x0c: reports the size of the live-match payload so the
// caller can allocate a buffer for vfunc_2 and vfunc_5.
//
// Image symbol: _ZN8Savedata13LiveMatchData7GetDataSizeEv
#include <Savedata/LiveMatchData.h>

s32 Savedata::LiveMatchData::GetDataSize()
{
    return kPayloadSize;
}
