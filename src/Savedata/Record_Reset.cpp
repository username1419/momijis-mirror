// Savedata::Record::Reset @ 0x00458b18 (68-byte retail span,
// 0x00458b18..0x00458b5c).
// Clears the record payload, asking the two preceding slots for its address and
// size, then drops the flag byte behind it at +0x35c. The slot runs when a save
// block is reset.
//
// Image symbol: _ZN8Savedata6Record7ResetEv
//
// include/Savedata/Record.h spells the slot `vfunc_4(void*)` (`Pv`, not the
// pinned `Ev`), so the class is restated here under its image name.
#include <string.h>

#include <nn/types.h>

namespace Savedata
{
class Record
{
public:
    virtual ~Record();
    virtual void* GetPayload(); // payload pointer
    virtual s32 GetPayloadSize();   // payload size
    virtual void Reset();

private:
    u8 m_payload04[0x358]; // 0x04
    u8 m_bUnk35c;          // 0x35c
};

void Record::Reset()
{
    void* pPayload = GetPayload();
    s32 size = GetPayloadSize();

    memset(pPayload, 0, size);
    m_bUnk35c = 0;
}
} // namespace Savedata
