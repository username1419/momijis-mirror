#ifndef MOMIJIS_FIELD_EVENTAPPCALL_H
#define MOMIJIS_FIELD_EVENTAPPCALL_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventAppCall (typeinfo 0x00626774, vtable 0x00649c80) : GameSys::GameEvent.
// Field event that starts one of the App::* application processes requested by a
// script (see Update).
//   +0x00 ~EventAppCall (complete)        0x00391984  vptr 0x00649c88 -> GameEvent dtor
//   +0x04 ~EventAppCall (deleting)        0x00391968
//   +0x08 IsReady (returns 1)             0x00391408
//   +0x0c Start (empty)                 0x00391450
//   +0x10 Update (state machine)         0x00391454
//   +0x14 Finish (release buffers)       0x00391410
//   +0x18 vfunc_6 inherited from GameSys::GameEvent 0x00407024
namespace Field
{
    class EventAppCall
    {
    public:
        virtual ~EventAppCall();                        // +0x0 complete, +0x4 deleting
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                         // +0x8  always true
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);                         // +0xc  empty
        virtual bool Update(GameSys::AppInit_Unkown* pAppInit);       // +0x10 state at +0x4c
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                         // +0x14 frees +0x20 and +0xa0

    private:
        u8 m_unk4[8];           // 0x4
        void* m_pBuffer20;      // 0x20
        u8 m_flag24;            // 0x24
        u8 m_unk25[0x27];       // 0x25
        u32 m_state4c;          // 0x4c
        u8 m_unk50[0x50];       // 0x50
        void* m_pBufferA0;      // 0xa0
    };
}

#endif // MOMIJIS_FIELD_EVENTAPPCALL_H
