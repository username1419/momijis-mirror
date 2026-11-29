// Savedata::JoinFestaPersonalSave::GetPayloadSize @ 0x004565c8 (12-byte retail span,
// 0x004565c8..0x004565d4): reports the size of the Festival Plaza player-list
// payload kept at +0x8, so a caller can size the buffer it copies into. The
// helper that follows at 0x004565d4 is a separate function.
//
// Image symbol: _ZN8Savedata21JoinFestaPersonalSave7GetPayloadSizeEv
#include <Savedata/JoinFestaPersonalSave.h>

namespace Savedata
{
    s32 JoinFestaPersonalSave::GetPayloadSize()
    {
        return kPayloadSize;
    }
} // namespace Savedata
