// NetEvent::EggHatching::EggHatchingEvent::IsReady @ 0x004339ac (8-byte retail
// span, 0x004339ac..0x004339b4, all code).
//
// IsReady slot: the hatching event is always ready to be updated once it is
// installed, so the answer is a constant.
//
// Image symbol: _ZN8NetEvent11EggHatching16EggHatchingEvent7IsReadyEPN7GameSys14AppInit_UnkownE
//
// Lane: cpp. `return true;` is the leaf retail carries: `mov r0, #1` / `bx lr`.
#include <NetEvent/EggHatchingEvent.h>

namespace NetEvent
{
    namespace EggHatching
    {
        bool EggHatchingEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
        {
            return true;
        }
    } // namespace EggHatching
} // namespace NetEvent
