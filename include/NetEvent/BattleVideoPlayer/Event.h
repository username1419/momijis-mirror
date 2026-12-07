#ifndef MOMIJIS_NETEVENT_BATTLEVIDEOPLAYER_EVENT_H
#define MOMIJIS_NETEVENT_BATTLEVIDEOPLAYER_EVENT_H

#include <nn/types.h>

namespace GameSys
{
    class AppInit_Unkown;
}

// NetEvent::BattleVideoPlayer::Event.
//
// The event that replays a saved battle video. Its state word at +0x8 drives the
// six-state frame driver at slot +0x10. Only the slots with a ported body are
// declared here; the table itself lives in the raw data tail.
//   +0x00 ~Event (complete)
//   +0x04 ~Event (deleting)
//   +0x08 IsReady  always ready
namespace NetEvent
{
    namespace BattleVideoPlayer
    {
        class Event
        {
        public:
            virtual ~Event();        // +0x00 complete, +0x04 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);  // +0x08
        };
    }
}

#endif // MOMIJIS_NETEVENT_BATTLEVIDEOPLAYER_EVENT_H
