// Savedata::GtsData::vfunc_4 @ 0x00459484 (44-byte retail span,
// 0x00459484..0x004594b0).
// Clears the 0x228-byte GTS trade payload and then re-seeds the trade-slot
// halfword at +0xf0 and the three trailing state bytes at +0x12c. The slot runs
// when a save block is reset.
//
// Image symbol: _ZN8Savedata7GtsData7vfunc_4Ev
//
// include/Savedata/GtsData.h spells the slot `vfunc_4(void*)` (`Pv`, not the
// pinned `Ev`), so the class is restated here with the payload layout the header
// keeps private.
#include <string.h>

#include <nn/types.h>

namespace Savedata
{
struct GtsDataPayload
{
    u8 blk000[0xe8];  // 0x000..0x0e7
    u16 n0e8;         // 0x0e8
    u8 blk0ea[0x3a];  // 0x0ea..0x123
    u8 b124;          // 0x124
    u8 b125;          // 0x125
    u8 b126;          // 0x126
    u8 blk127[0x101]; // 0x127..0x227
};

class GtsData
{
public:
    virtual ~GtsData();
    virtual void* vfunc_2();
    virtual s32 vfunc_3();
    virtual void vfunc_4();

private:
    u32 m_unk04;                // 0x04
    GtsDataPayload m_payload08; // 0x08
};

void GtsData::vfunc_4()
{
    memset(&m_payload08, 0, sizeof(m_payload08));
    m_payload08.n0e8 = 0;
    m_payload08.b124 = 0;
    m_payload08.b125 = 0;
    m_payload08.b126 = 0;
}
} // namespace Savedata
