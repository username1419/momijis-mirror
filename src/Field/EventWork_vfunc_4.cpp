// Field::EventWork::vfunc_4 @ 0x003a9160 (retail span 0x003a9160..0x003a91cc,
// 108 bytes).
// Clears the shared 0xe00-byte field-event scratch payload: three byte/halfword
// flags, the two memclr blocks at +0x04 and +0x7d4, the six trailing words, the
// +0xa5a block and the +0xa58 halfword. Runs when an event class reuses the work
// buffer and needs it clean.
//
// Image symbol: _ZN5Field9EventWork7vfunc_4Ev
//
// include/Field/EventWork.h declares this slot as Initialize(), whose mangling is
// not the pinned vfunc_4 symbol and whose m_work field carries no layout, so the
// class is restated here with the slot under its image name. Field offsets are
// payload-relative; the payload starts at object +0x04.

#include <string.h>

#include <nn/types.h>

namespace Field
{
struct EventWorkPayload
{
    u8 blk000[2000];   // 0x000..0x7cf
    u8 blk7d0[616];    // 0x7d0..0xa37
    u8 b0a38;          // 0xa38
    u8 b0a39;          // 0xa39
    u16 n0a3a;         // 0xa3a
    u32 dw0a3c;        // 0xa3c
    u32 dw0a40;        // 0xa40
    u32 dw0a44;        // 0xa44
    u32 dw0a48;        // 0xa48
    u32 dw0a4c;        // 0xa4c
    u32 dw0a50;        // 0xa50
    u16 n0a54;         // 0xa54
    u8 blk0a56[0x3aa]; // 0xa56..0xdff
};

class EventWork
{
public:
    virtual ~EventWork();
    virtual void* vfunc_2();
    virtual u32 vfunc_3();
    virtual void vfunc_4();

private:
    EventWorkPayload m_work; // 0x04
};

void EventWork::vfunc_4()
{
    m_work.b0a38 = 0;
    m_work.b0a39 = 0;
    m_work.n0a3a = 0;
    memset(m_work.blk000, 0, sizeof(m_work.blk000));
    memset(m_work.blk7d0, 0, sizeof(m_work.blk7d0));
    m_work.dw0a3c = 0;
    m_work.dw0a40 = 0;
    m_work.dw0a44 = 0;
    m_work.dw0a48 = 0;
    m_work.dw0a4c = 0;
    m_work.dw0a50 = 0;
    memset(m_work.blk0a56, 0, sizeof(m_work.blk0a56));
    m_work.n0a54 = 0;
}
} // namespace Field
