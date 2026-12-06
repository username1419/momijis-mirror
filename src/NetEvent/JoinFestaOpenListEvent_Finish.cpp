// NetEvent::JoinFestaOpenList::JoinFestaOpenListEvent::Finish @ 0x00437d44
// (retail span 0x00437d44..0x00437d48, 4 bytes).
// The +0x14 Finish slot is empty: the open-list event keeps no state that has to
// be dropped when the list closes.
//
// Image symbol: _ZN8NetEvent17JoinFestaOpenList22JoinFestaOpenListEvent7FinishEv
//
// No header for this class is part of the tree, so the slot is restated here
// with an earlier virtual; that keeps this definition off the key-function slot
// and emits no _ZTV.
#include <nn/types.h>

namespace GameSys
{
    class AppInit_Unkown;
}

namespace NetEvent
{
namespace JoinFestaOpenList
{
    class JoinFestaOpenListEvent
    {
    public:
        virtual ~JoinFestaOpenListEvent(); // +0x00
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);            // +0x14
    };

    void JoinFestaOpenListEvent::Finish(GameSys::AppInit_Unkown* pAppInit) {}
} // namespace JoinFestaOpenList
} // namespace NetEvent
