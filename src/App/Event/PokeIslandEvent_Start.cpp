// App::Event::PokeIslandEvent::Start @ 0x002dc068 (64-byte retail span,
// 0x002dc068..0x002dc0a8).
// Starts the island event: takes the event heap, builds the party it works on
// and raises the two state flags the update path watches. Runs once, on the
// entry into the event's first state.
//
// Image symbol: _ZN3App5Event15PokeIslandEvent7StartEv
#include <App/Event/PokeIslandEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/HeapId.h>
#include <gfl2/heap/Manager.h>
#include <operators.h>
#include <pml/PokeParty.h>

// pml::PokeParty's constructor is an image-only function - include/pml/PokeParty.h
// declares no constructor - so the placement-new shape retail emits is spelled
// with its image label. It returns the storage it was handed, like `this`.
extern "C" pml::PokeParty* _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE(void*, gfl2::heap::CtrHeapBase*); // pml::PokeParty::PokeParty

namespace App
{
    namespace Event
    {
        void PokeIslandEvent::Start(GameSys::AppInit_Unkown* pAppInit)
        {
            gfl2::heap::CtrHeapBase* pHeap = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_EVENT);

            // operator new returns void*, converted once here as in operators.cpp.
            pml::PokeParty* pParty = (pml::PokeParty*)operator new(sizeof(pml::PokeParty), pHeap);
            if (pParty != NULL)
            {
                pParty = _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE(pParty, pHeap);
            }

            m_pPokeParty = pParty;
            dwUnk5c = 1;
            dwUnk60 = 1;
        }
    } // Event
} // App
