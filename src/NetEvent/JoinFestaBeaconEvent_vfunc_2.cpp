// NetEvent::JoinFestaBeacon::JoinFestaBeaconEvent::vfunc_2 @ 0x00436700
// (8-byte retail span, 0x00436700..0x00436708, all code).
//
// IsReady slot: a beacon event is ready as soon as it exists, so the answer is a
// constant.
//
// Image symbol: _ZN8NetEvent15JoinFestaBeacon20JoinFestaBeaconEvent7vfunc_2Ev
//
// Lane: cpp. `return true;` is the leaf retail carries: `mov r0, #1` / `bx lr`.
#include <NetEvent/JoinFestaBeaconEvent.h>

namespace NetEvent
{
    namespace JoinFestaBeacon
    {
        bool JoinFestaBeaconEvent::vfunc_2()
        {
            return true;
        }
    } // namespace JoinFestaBeacon
} // namespace NetEvent
