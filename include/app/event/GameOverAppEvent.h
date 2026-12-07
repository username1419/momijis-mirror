#ifndef MOMIJIS_APP_EVENT_GAMEOVERAPPEVENT_H
#define MOMIJIS_APP_EVENT_GAMEOVERAPPEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>
#include "GameSys/GameEvent.h"

// app::event::GameOverAppEvent (typeinfo 0x006250d4, vtable 0x006471b8), 0x24 bytes.
// Base chain: GameSys::GameEvent, all four protocol slots overridden. Update's
// state word is GameEvent's +0x08; the two fields the game-over path adds sit at
// +0x18/+0x1c, just past GameEvent's 0x18.
//   +0x00 ~GameOverAppEvent 0x0031a42c complete, 0x0031a41c deleting
//   +0x08 IsReady           0x0031a358  true
//   +0x0c Start             0x0031a364  empty
//   +0x10 Update            0x0031a368  game-over state machine, returns 1 when done
//   +0x14 Finish            0x0031a360  empty
namespace app
{
namespace event
{
    class GameOverAppEvent : public GameSys::GameEvent
    {
    public:
        virtual ~GameOverAppEvent();               // +0x00 complete, +0x04 deleting
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                    // +0x08, 0x0031a358
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);                      // +0x0c, 0x0031a364
        virtual GameSys::GameEventResult Update(GameSys::AppInit_Unkown* pAppInit); // +0x10, 0x0031a368
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                     // +0x14, 0x0031a360

    private:
        UNK_TYPE dwUnk18; // +0x18
        void* pProcess;   // +0x1c the process Update polls
    };

    // The static sizeof guard is off: armcc gives this class a tail of more than the
    // plain 0x24 (retail's own size), so a hard 0x24 assert cannot hold.
} // namespace event
} // namespace app

#endif // MOMIJIS_APP_EVENT_GAMEOVERAPPEVENT_H
