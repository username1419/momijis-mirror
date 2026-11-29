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
    class EventWork
    {
    public:
        enum { kWorkSize = 0xe00 };   // vfunc_3

        virtual ~EventWork();
        virtual void* GetData();      // +0x8
        virtual u32 GetDataSize();    // +0xc returns kWorkSize
        virtual void Reset();         // +0x10

    private:
        u8 m_work[kWorkSize];         // 0x04
    };
}

#endif // MOMIJIS_FIELD_EVENTWORK_H
