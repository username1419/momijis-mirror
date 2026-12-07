#ifndef MOMIJIS_NETEVENT_P2PTRADE_P2PTRADEEVENT_H
#define MOMIJIS_NETEVENT_P2PTRADE_P2PTRADEEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


// NetEvent::P2PTrade::P2PTradeEvent (typeinfo 0x006279e0, vtable 0x0064cd7c).
//
// Bases: NetEvent::NetEventBase @0x00 (which itself derives GameSys::GameEvent
// and NetLib::Error::NijiNetworkErrorListener @0x18), plus
// App::Event::BoxEventListener @0x20.
//   +0x00 ~P2PTradeEvent complete  0x0043d200  tail-calls NetEventBase::~NetEventBase
//   +0x04 ~P2PTradeEvent deleting  0x0043d1f0
//   +0x08 IsReady                  0x0043cef4  true
//   +0x0c Start                  0x0043cf60  allocates worker + 2 PokemonParam
//   +0x10 Update                  0x0043cfd8  state machine
//   +0x14 Finish                  0x0043cefc  releases them
//   +0x18 VFunc6 (inherited)      0x00434680  NetEventBase, false
//   +0x1c VFunc7 (inherited)      0x00434688  NetEventBase
//   +0x20 vfunc_8                  0x0043cce0  trade parameters
// Secondary vtables: NijiNetworkErrorListener @0x18 (0x0064cdac, destructor
// thunk 0x004cd2c4) and BoxEventListener @0x20 (0x0064cdb8, slot 0
// 0x004cdeb8 = vfunc_8 adjusted by -0x20, slot 1 0x002dccb8 = no-op).
namespace NetEvent
{
    namespace P2PTrade
    {
        class P2PTradeEvent
        {
        public:
            virtual ~P2PTradeEvent();              // +0x00 complete, +0x04 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                // +0x08
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);                // +0x0c
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);      // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                // +0x14
            virtual bool VFunc6();                // +0x18 (NetEventBase)
            virtual void VFunc7();                // +0x1c (NetEventBase)
            virtual void vfunc_8(int nMode, int nForm, int nFlag);  // +0x20
        };
    }
}

#endif // MOMIJIS_NETEVENT_P2PTRADE_P2PTRADEEVENT_H
