// NetEvent::Live::LiveEvent::Finish @ 0x0043c1b8 (328-byte retail span,
// 0x0043c1b8..0x0043c300).
// Tears the live session down: closes the session object, frees the two party objects
// and the pointer slots that hold them, drops the sub-objects the event keeps at
// +0x54..+0x60 and +0x2124, and finally deletes the child heap at +0x24. Every slot is
// cleared, so a second finish is harmless.
//
// Image symbol: _ZN8NetEvent4Live9LiveEvent7FinishEv

#include <NetEvent/Live/LiveEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

namespace NetEvent
{
    namespace Live
    {
        // Empty on purpose: the party object's own teardown is the image symbol below,
        // and `delete` only has to supply the operator delete that follows it.
        class PokePartyObject
        {
        };

        namespace detail
        {
            // A heap block whose own release is an image symbol; only the operator
            // delete that follows it is written here.
            struct HeapBlock
            {
            };
        }
    }
}

// pml::PokeParty::~PokeParty: tears the party down and returns its address.
extern "C" NetEvent::Live::PokePartyObject* func_00327534(NetEvent::Live::PokePartyObject* pParty);

// gfl2::heap::Manager::DeleteHeap.
extern "C" void func_003608b8(void* pHeap);

// Frees the block's own buffers and returns the block so the caller can delete it.
extern "C" NetEvent::Live::detail::HeapBlock* func_0015e72c(void* pBlock);

// Closes the live session object the event started.
extern "C" void func_003e36b4(void* pSession);

// The live session's own close-down step; it reads nothing from the event here.
extern "C" void func_003e4454(void* pThis);

void NetEvent::Live::LiveEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
    func_003e4454(this);
    func_003e36b4(m_pSession28);

    if (*m_ppParty2078 != NULL)
    {
        delete func_00327534(*m_ppParty2078);
        *m_ppParty2078 = NULL;
    }

    if (*m_ppParty207c != NULL)
    {
        delete func_00327534(*m_ppParty207c);
        *m_ppParty207c = NULL;
    }

    if (m_ppParty2078 != NULL)
    {
        delete m_ppParty2078;
        m_ppParty2078 = NULL;
    }

    if (m_ppParty207c != NULL)
    {
        delete m_ppParty207c;
        m_ppParty207c = NULL;
    }

    if (m_pSession28 != NULL)
    {
        m_pSession28->vfunc_2();
        m_pSession28 = NULL;
    }

    if (m_pField58 != NULL)
    {
        m_pField58->vfunc_1();
        m_pField58 = NULL;
    }

    if (m_pField5c != NULL)
    {
        m_pField5c->vfunc_1();
        m_pField5c = NULL;
    }

    if (m_pField54 != NULL)
    {
        m_pField54->vfunc_1();
        m_pField54 = NULL;
    }

    if (m_pBlock2124 != NULL)
    {
        delete func_0015e72c(m_pBlock2124);
        m_pBlock2124 = NULL;
    }

    if (m_pField60 != NULL)
    {
        m_pField60->vfunc_1();
        m_pField60 = NULL;
    }

    func_003608b8(m_pHeap24);
    m_pHeap24 = NULL;
}
