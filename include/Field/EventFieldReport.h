#ifndef MOMIJIS_FIELD_EVENTFIELDREPORT_H
#define MOMIJIS_FIELD_EVENTFIELDREPORT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventFieldReport (typeinfo 0x00626810, vtable 0x00649e54) : GameSys::GameEvent.
// Shows a field report (pokedex/pokemon summary) from a script.
//   +0x00 ~EventFieldReport (complete) 0x0039a42c  vptr 0x00649e5c -> GameEvent dtor
//   +0x04 ~EventFieldReport (deleting) 0x0039a410
//   +0x08 IsReady (returns 1)          0x0039a314
//   +0x0c Start                      0x0039a32c
//   +0x10 Update (state machine)      0x0039a340
//   +0x14 Finish (empty)              0x0039a31c
//   +0x18 vfunc_6 inherited from GameSys::GameEvent 0x00407024
namespace Field
{
    class EventFieldReport
    {
    public:
        virtual ~EventFieldReport();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start();
        virtual bool Update(GameSys::AppInit_Unkown* pAppInit);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);

    private:
        u8 m_unk4[0x10];        // 0x4
        void* m_pArg24;         // 0x24
        u32 m_state2c;          // 0x2c
        u8 m_unk30[0x2c];       // 0x30
        void* m_pCallback5c;    // 0x5c
    };
}

#endif // MOMIJIS_FIELD_EVENTFIELDREPORT_H
