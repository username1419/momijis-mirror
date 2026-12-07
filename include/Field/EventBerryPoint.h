#ifndef MOMIJIS_FIELD_EVENTBERRYPOINT_H
#define MOMIJIS_FIELD_EVENTBERRYPOINT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventBerryPoint (typeinfo 0x006267ec, vtable 0x00649de8) : GameSys::GameEvent.
// Berry-tree sparkle effect event.
//   +0x00 ~EventBerryPoint (complete) 0x00399f0c  tail call to GameEvent dtor
//   +0x04 ~EventBerryPoint (deleting) 0x00399efc
//   +0x08 IsReady (returns 1)         0x003999c0
//   +0x0c Start (empty)             0x003999cc
//   +0x10 Update (state machine)     0x003999d0
//   +0x14 Finish (empty)             0x003999c8
//   +0x18 vfunc_6 inherited from GameSys::GameEvent 0x00407024
namespace Field
{
    class EventBerryPoint
    {
    public:
        virtual ~EventBerryPoint();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);
        virtual bool Update(GameSys::AppInit_Unkown* pAppInit);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);

    private:
        u8 m_unk4[4];           // 0x4
        u32 m_state8;           // 0x8
        u8 m_unkc[0xc];         // 0xc
        void* m_pPosition18;    // 0x18
    };
}

#endif // MOMIJIS_FIELD_EVENTBERRYPOINT_H
