#ifndef MOMIJIS_NETEVENT_POKELISTJOIN_POKELISTJOINEVENT_H
#define MOMIJIS_NETEVENT_POKELISTJOIN_POKELISTJOINEVENT_H

#include <nn/types.h>

// NetEvent::PokeListJoin::PokeListJoinEvent.
//
// The event that shows the player list while joining another player's session.
// Only the slots with a ported body are declared here; the table itself lives in
// the raw data tail.
//   +0x00 ~PokeListJoinEvent (complete)
//   +0x04 ~PokeListJoinEvent (deleting)
//   +0x08 vfunc_2  always ready
namespace NetEvent
{
    namespace PokeListJoin
    {
        class PokeListJoinEvent
        {
        public:
            virtual ~PokeListJoinEvent();  // +0x00 complete, +0x04 deleting
            virtual bool vfunc_2();        // +0x08
        };
    }
}

#endif // MOMIJIS_NETEVENT_POKELISTJOIN_POKELISTJOINEVENT_H
