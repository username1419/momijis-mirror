// Field::EventAddPokemon::Start @ 0x00397f68 (24-byte retail span,
// 0x00397f68..0x00397f80).
// Slot 0xc: caches the field-event heap in the work-buffer slot at +0x68; the
// buffer itself is allocated by vfunc_4.
//
// Image symbol: _ZN5Field15EventAddPokemon7StartEv
//
// Lane: exact. One heap-id lookup stored into the member; the id is retail's
// literal 11.
#include <gfl2/heap/HeapId.h>

namespace GameSys
{
    class AppInit_Unkown;
}
#include <gfl2/heap/Manager.h>

#include <Field/EventAddPokemon.h>

void Field::EventAddPokemon::Start(GameSys::AppInit_Unkown* pAppInit)
{
    m_pWork68 = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_EVENT);
}
