#ifndef MOMIJIS_FIELD_EVENTLIST_EVENTLISTDATAMANAGER_H
#define MOMIJIS_FIELD_EVENTLIST_EVENTLISTDATAMANAGER_H

#include <nn/types.h>

// Field::EventList::EventListDataManager (Ghidra struct /Field/EventList/EventListDataManager), 0x20 bytes, not polymorphic.
class AsyncFileManager;
class CtrHeapBase;
class GameManager;

namespace Field
{
namespace EventList
{
class EventListDataManager
{
public:
    void Initialize(u8);                         // 0x003a85f0
    void InitializeWait(void);                   // 0x003a8724
    void Terminate(void);                        // 0x003a89a8
    void GetMainList(u8);                        // 0x004bb114
    void GetTargetIndexForMain(void);            // 0x004bb154

private:
    CtrHeapBase * m_unk0;                        // 0x0
    AsyncFileManager * m_unk4;                   // 0x4
    GameManager * m_unk8;                        // 0x8
    u8 m_unkc[0x8];                              // 0xc
    u32 m_unk14;                                 // 0x14
    void * m_unk18;                              // 0x18
    s32 m_unk1c;                                 // 0x1c
};

typedef char __size_check_EventListDataManager[(sizeof(EventListDataManager) == 0x20) ? 1 : -1];
}
}

#endif // MOMIJIS_FIELD_EVENTLIST_EVENTLISTDATAMANAGER_H
