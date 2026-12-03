// Savedata::Record::Reset @ 0x00458b18 (68-byte retail span,
// 0x00458b18..0x00458b5c).
// Clears the record payload, asking the two preceding slots for its address and
// size, then drops the flag byte behind it at +0x35c. The slot runs when a save
// block is reset.
//
// Image symbol: _ZN8Savedata6Record7ResetEv
#include <string.h>

#include <nn/types.h>

#include <Savedata/Record.h>

namespace Savedata
{
void Record::Reset()
{
    void* pPayload = GetPayload();
    s32 size = GetPayloadSize();

    memset(pPayload, 0, size);
    m_bDirty11c = 0;
}
} // namespace Savedata
