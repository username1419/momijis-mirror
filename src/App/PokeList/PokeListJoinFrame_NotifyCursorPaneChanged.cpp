// App::PokeList::PokeListJoinFrame::NotifyCursorPaneChanged @ 0x002e9d78 (4-byte retail span):
// vtable slot 0x34 and PokeListDrawListener slot 1 (the +0x18 adjustor,
// _ZThn24_N3App8PokeList17PokeListJoinFrame8vfunc_13Ev, is a TU of its own).
// The override only returns.
//
// Image symbol: _ZN3App8PokeList17PokeListJoinFrame23NotifyCursorPaneChangedEi.
// The recorded pin spelled the slot's arity as none (the auto-generated `Ev`
// default); Ghidra's signature is NotifyCursorPaneChanged(PokeListJoinFrame*, int).
// No class header exists, so the class is declared here with a non-virtual member
// (a virtual would emit _ZTV, which retail keeps in the raw data tail).
#include <nn/types.h>

namespace App
{
namespace PokeList
{
    class PokeListJoinFrame
    {
    public:
        void NotifyCursorPaneChanged(s32 nEvent); // slot +0x34
    };
} // namespace PokeList
} // namespace App

void App::PokeList::PokeListJoinFrame::NotifyCursorPaneChanged(s32 nEvent)
{
    (void)nEvent;
}
