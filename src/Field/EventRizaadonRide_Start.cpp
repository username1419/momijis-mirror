// Field::EventRizaadonRide::Start @ 0x0039c61c (52-byte retail span, 0x0039c61c..0x0039c650).
// Caches everything the ride's update path needs each frame: the event heap, the
// app-init block the ride was started from, and the encount work it reads the
// route from.
//
// Image symbol: _ZN5Field17EventRizaadonRide7StartEPv

#include <Field/EventRizaadonRide.h>

namespace GameSys
{
    class AppInit_Unkown;
}
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/HeapId.h>
#include <gfl2/heap/Manager.h>

void Field::EventRizaadonRide::Start(GameSys::AppInit_Unkown* pManager)
{
    gfl2::heap::CtrHeapBase* pHeap = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_EVENT);
    *(gfl2::heap::CtrHeapBase**)((u8*)this + 0x58) = pHeap;
    *(void**)((u8*)this + 0x54) = pManager;

    u8* pAppInit = *(u8**)((u8*)pManager + 0x24);
    u8* pEncountWork = *(u8**)(pAppInit + 0xcc);
    *(u8**)((u8*)this + 0x4c) = pEncountWork;
    *(u32*)((u8*)this + 0x50) = *(u32*)(pEncountWork + 0xc);
}
