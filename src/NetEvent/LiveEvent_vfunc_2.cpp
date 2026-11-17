// NetEvent::Live::LiveEvent::vfunc_2 @ 0x0043c1b0 (8-byte retail span,
// 0x0043c1b0..0x0043c1b8).
// The live event reports itself as always active, so the event queue keeps
// running its update slot while the live session is open.
//
// Image symbol: _ZN8NetEvent4Live9LiveEvent7vfunc_2Ev
#include <NetEvent/Live/LiveEvent.h>

bool NetEvent::Live::LiveEvent::vfunc_2()
{
    return true;
}
