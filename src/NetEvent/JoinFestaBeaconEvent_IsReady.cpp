// NetEvent::JoinFestaBeacon::JoinFestaBeaconEvent::IsReady @ 0x00436700
// (8-byte retail span, 0x00436700..0x00436708, all code).
//
// IsReady slot: a beacon event is ready as soon as it exists, so the answer is a
// constant.
//
// Image symbol: _ZN8NetEvent15JoinFestaBeacon20JoinFestaBeaconEvent7IsReadyEPN7GameSys14AppInit_UnkownE
//
// Lane: cpp. `return true;` is the leaf retail carries: `mov r0, #1` / `bx lr`.
#include <NetEvent/JoinFestaBeaconEvent.h>

namespace NetEvent
{
    namespace JoinFestaBeacon
    {
        bool JoinFestaBeaconEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
        {
            return true;
        }
    } // namespace JoinFestaBeacon
} // namespace NetEvent
