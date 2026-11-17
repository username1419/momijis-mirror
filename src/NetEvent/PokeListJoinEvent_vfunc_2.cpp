// NetEvent::PokeListJoin::PokeListJoinEvent::vfunc_2 @ 0x00434cf0 (8-byte retail
// span, 0x00434cf0..0x00434cf8).
// The join event reports itself as ready immediately: the player list it shows is
// built by the poll step, so the event queue never waits on this slot.
//
// Image symbol: _ZN8NetEvent12PokeListJoin17PokeListJoinEvent7vfunc_2Ev

#include <NetEvent/PokeListJoin/PokeListJoinEvent.h>

bool NetEvent::PokeListJoin::PokeListJoinEvent::vfunc_2()
{
    return true;
}
