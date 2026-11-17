// NetEvent::JoinFestaOpenList::JoinFestaOpenListEvent::vfunc_5 @ 0x00437d44
// (retail span 0x00437d44..0x00437d48, 4 bytes).
// The +0x14 Finish slot is empty: the open-list event keeps no state that has to
// be dropped when the list closes.
//
// Image symbol: _ZN8NetEvent17JoinFestaOpenList22JoinFestaOpenListEvent7vfunc_5Ev
//
// No header for this class is part of the tree, so the slot is restated here
// with an earlier virtual; that keeps this definition off the key-function slot
// and emits no _ZTV.
#include <nn/types.h>

namespace NetEvent
{
namespace JoinFestaOpenList
{
    class JoinFestaOpenListEvent
    {
    public:
        virtual ~JoinFestaOpenListEvent(); // +0x00
        virtual void vfunc_5();            // +0x14
    };

    void JoinFestaOpenListEvent::vfunc_5() {}
} // namespace JoinFestaOpenList
} // namespace NetEvent
