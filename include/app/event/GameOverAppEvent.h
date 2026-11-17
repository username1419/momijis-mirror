#ifndef MOMIJIS_APP_EVENT_GAMEOVERAPPEVENT_H
#define MOMIJIS_APP_EVENT_GAMEOVERAPPEVENT_H

#include <nn/types.h>
#include "GameSys/GameEvent.h"

// app::event::GameOverAppEvent (RTTI index 1151, typeinfo 0x006250d4), 0x24 bytes.
// Base chain: GameSys::GameEvent
// vtables: 0x006471b8
namespace app
{
namespace event
{
class GameOverAppEvent: public GameSys::GameEvent
{
public:
    virtual ~GameOverAppEvent();                 // +0x00 0x0031a42c _ZN3app5event16GameOverAppEventD1Ev
    virtual void vfunc_2(void);                   // +0x08 0x0031a358 _ZN3app5event16GameOverAppEvent7vfunc_2Ev
    virtual void vfunc_3(void);                  // +0x0c 0x0031a364 _ZN3app5event16GameOverAppEvent7vfunc_3Ev
    virtual void vfunc_4(void);                   // +0x10 0x0031a368 _ZN3app5event16GameOverAppEvent7vfunc_4Ev
    virtual void vfunc_5(void);                  // +0x14 0x0031a360 _ZN3app5event16GameOverAppEvent7vfunc_5Ev

private:
    u8 m_unk4[0x4];                              // 0x4
    u8 m_unk8[0x14];                             // 0x8
    u8 m_unk1c[0x8];                             // 0x1c
};

typedef char __size_check_GameOverAppEvent[(sizeof(GameOverAppEvent) == 0x24) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_EVENT_GAMEOVERAPPEVENT_H
