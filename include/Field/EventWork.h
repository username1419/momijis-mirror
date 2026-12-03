#ifndef MOMIJIS_FIELD_EVENTWORK_H
#define MOMIJIS_FIELD_EVENTWORK_H

#include <nn/types.h>

// Field::EventWork (typeinfo 0x006267bc, vtable 0x0064a17c, no base).
// Shared scratch buffer of the field event system: the event classes keep a
// pointer to it and use its 0xe00-byte payload for their own state.
//   +0x00 ~EventWork (complete) 0x003a9254  bare return
//   +0x04 ~EventWork (deleting) 0x003a9250  b operator delete
//   +0x08 GetData               0x003a91cc  returns the payload address (this + 4)
//   +0x0c GetDataSize           0x003a8a38  returns the payload size (0xe00)
//   +0x10 Reset                 0x003a9160  clears the payload
namespace Field
{
    // The 0xe00-byte scratch payload, named where an EventWork accessor reaches it.
    struct EventWorkPayload
    {
        u8 m_block000[2000]; // 0x000..0x7cf
        u8 m_block7d0[616];  // 0x7d0..0xa37
        u8 m_b0a38;          // 0xa38
        u8 m_b0a39;          // 0xa39
        u16 m_n0a3a;         // 0xa3a
        u32 m_dw0a3c;        // 0xa3c
        u32 m_dw0a40;        // 0xa40
        u32 m_dw0a44;        // 0xa44
        u32 m_dw0a48;        // 0xa48
        u32 m_dw0a4c;        // 0xa4c
        u32 m_dw0a50;        // 0xa50
        u16 m_n0a54;         // 0xa54
        u8 m_block0a56[0x3aa]; // 0xa56..0xdff
    };

    typedef char __size_check_EventWorkPayload[(sizeof(EventWorkPayload) == 0xe00) ? 1 : -1];

    class EventWork
    {
    public:
        enum { kWorkSize = 0xe00 };   // vfunc_3

        virtual ~EventWork();
        virtual void* GetData();      // +0x8
        virtual u32 GetDataSize();    // +0xc returns kWorkSize
        virtual void Reset();         // +0x10

        EventWorkPayload m_work;      // 0x04
    };
}

#endif // MOMIJIS_FIELD_EVENTWORK_H
