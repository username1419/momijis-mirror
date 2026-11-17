#ifndef MOMIJIS_FIELD_EVENTLIST_EVENTLISTDATA_H
#define MOMIJIS_FIELD_EVENTLIST_EVENTLISTDATA_H

#include <nn/types.h>

// Field::EventList::EventListData (Ghidra struct /Field/EventList/EventListData), 0x14 bytes, not polymorphic.
class EventWork;

namespace Field
{
namespace EventList
{
class EventListData
{
public:
    void GetCurrentIndex(void);                  // 0x004bafe8
    void GetDetailInfoCurrent(void);             // 0x004bb0e0
    void GetDetailFieldCurrent(void);            // 0x004bb0f8

private:
    u8 m_unk0[0x4];                              // 0x0
    s32 m_unk4;                                  // 0x4
    u8 m_unk8[0x8];                              // 0x8
    EventWork * m_unk10;                         // 0x10
};

typedef char __size_check_EventListData[(sizeof(EventListData) == 0x14) ? 1 : -1];
}
}

#endif // MOMIJIS_FIELD_EVENTLIST_EVENTLISTDATA_H
