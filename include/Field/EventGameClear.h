#ifndef MOMIJIS_FIELD_EVENTGAMECLEAR_H
#define MOMIJIS_FIELD_EVENTGAMECLEAR_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventGameClear (typeinfo 0x00626794, vtable 0x00649cd8) : GameSys::GameEvent.
// Plays the game-clear sequence (credits hand-over).
//   +0x00 ~EventGameClear (complete)  0x003960a4  tail call to GameEvent dtor 0x0040705c
//   +0x04 ~EventGameClear (deleting)  0x00396094
//   +0x08 IsReady (returns 1)         0x00395ee0
//   +0x0c Start (sub-object vptr)   0x00395eec  stores 0x005fc6c0 at +0x18
//   +0x10 Update (state machine)     0x00395f00
//   +0x14 Finish (empty)             0x00395ee8
//   +0x18 vfunc_6 inherited from GameSys::GameEvent 0x00407024
namespace Field
{
    class EventGameClear
    {
    public:
        virtual ~EventGameClear();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);
        virtual bool Update(GameSys::AppInit_Unkown* pAppInit);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);

    private:
        u8 m_unk4[0x14];        // 0x4
        void* m_pSub18;         // 0x18
        u32 m_step1c;           // 0x1c
    };
}

#endif // MOMIJIS_FIELD_EVENTGAMECLEAR_H
