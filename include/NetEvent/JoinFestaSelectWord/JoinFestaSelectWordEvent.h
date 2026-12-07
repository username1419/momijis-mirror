#ifndef MOMIJIS_NETEVENT_JOINFESTASELECTWORD_JOINFESTASELECTWORDEVENT_H
#define MOMIJIS_NETEVENT_JOINFESTASELECTWORD_JOINFESTASELECTWORDEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// NetEvent::JoinFestaSelectWord::JoinFestaSelectWordEvent.
//
// The event that asks the player to pick a Join Festa word from the word table.
// Only the slots with a ported body are declared here; the table itself lives in
// the raw data tail.
//   +0x00 ~JoinFestaSelectWordEvent (complete)
//   +0x04 ~JoinFestaSelectWordEvent (deleting)
//   +0x08 vfunc_2  always ready
namespace NetEvent
{
    namespace JoinFestaSelectWord
    {
        class JoinFestaSelectWordEvent
        {
        public:
            virtual ~JoinFestaSelectWordEvent();  // +0x00 complete, +0x04 deleting
            virtual bool vfunc_2();               // +0x08
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);
        };
    }
}

#endif // MOMIJIS_NETEVENT_JOINFESTASELECTWORD_JOINFESTASELECTWORDEVENT_H
