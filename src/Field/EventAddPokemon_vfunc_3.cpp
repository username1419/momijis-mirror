// Field::EventAddPokemon::vfunc_3 @ 0x00397f68 (24-byte retail span,
// 0x00397f68..0x00397f80).
// Slot 0xc: caches the field-event heap in the work-buffer slot at +0x68; the
// buffer itself is allocated by vfunc_4.
//
// Image symbol: _ZN5Field15EventAddPokemon7vfunc_3Ev
//
// Lane: exact. One heap-id lookup stored into the member; the id is retail's
// literal 11.
#include <gfl2/heap/HeapId.h>
#include <gfl2/heap/Manager.h>

#include <Field/EventAddPokemon.h>

void Field::EventAddPokemon::vfunc_3()
{
    m_pWork68 = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_EVENT);
}
