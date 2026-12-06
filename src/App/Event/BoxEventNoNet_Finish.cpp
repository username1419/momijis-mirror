// App::Event::BoxEventNoNet::Finish @ 0x002daa3c (76-byte retail span,
// 0x002daa3c..0x002daa88).
// Releases everything the box event borrowed for its run: the formatted string
// buffer and the party it showed. Runs when the event is torn down, before the
// object itself goes away; both pointers are cleared so a second call is safe.
//
// Image symbol: _ZN3App5Event13BoxEventNoNet7FinishEv
#include <App/Event/BoxEventNoNet.h>

namespace GameSys
{
    class AppInit_Unkown;
}
#include <gfl2/str/StrBuf.h>
#include <pml/PokeParty.h>

// pml::PokeParty has no destructor declaration in include/pml/PokeParty.h, so the
// out-of-line destructor retail calls is reached through its image label. It
// returns `this`, which is the pointer the following operator delete consumes.
extern "C" void* func_00327534(void*); // pml::PokeParty::~PokeParty

namespace App
{
    namespace Event
    {
        void BoxEventNoNet::Finish(GameSys::AppInit_Unkown* pAppInit)
        {
            if (m_pStrBuf != NULL)
            {
                delete m_pStrBuf;
                m_pStrBuf = NULL;
            }
            if (m_pPokeParty != NULL)
            {
                operator delete(func_00327534(m_pPokeParty));
                m_pPokeParty = NULL;
            }
        }
    } // Event
} // App
