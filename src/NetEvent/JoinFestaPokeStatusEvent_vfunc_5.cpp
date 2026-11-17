// NetEvent::JoinFestaPokeStatus::JoinFestaPokeStatusEvent::vfunc_5 @ 0x004386d0
// (52-byte retail span, 0x004386d0..0x00438704).
// Releases what the event built: the party object kept at +0x24 is destroyed and
// freed, then the child heap at +0x20 is deleted. Both slots are dropped afterwards,
// so a second finish is harmless.
//
// Image symbol: _ZN8NetEvent19JoinFestaPokeStatus24JoinFestaPokeStatusEvent7vfunc_5Ev

#include <NetEvent/JoinFestaPokeStatus/JoinFestaPokeStatusEvent.h>

namespace NetEvent
{
    namespace JoinFestaPokeStatus
    {
        // Empty on purpose: the object's own teardown is the image symbol below, and
        // `delete` only has to supply the operator delete that follows it.
        class PokePartyObject
        {
        };
    }
}

// pml::PokeParty::~PokeParty: tears the party down and returns its address.
extern "C" NetEvent::JoinFestaPokeStatus::PokePartyObject* func_00327534(
    NetEvent::JoinFestaPokeStatus::PokePartyObject* pParty);

// gfl2::heap::Manager::DeleteHeap.
extern "C" void func_003608b8(void* pHeap);

void NetEvent::JoinFestaPokeStatus::JoinFestaPokeStatusEvent::vfunc_5()
{
    if (m_pParty24 != NULL)
    {
        delete func_00327534(m_pParty24);
        m_pParty24 = NULL;
    }

    func_003608b8(m_pChildHeap20);
    m_pChildHeap20 = NULL;
}
