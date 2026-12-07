// NetEvent::RegulationSelect::RegulationSelectEvent::IsReady @ 0x00437248
// (8-byte retail span, 0x00437248..0x00437250).
// The regulation-selection event is ready as soon as it is queued; vfunc_4 drives
// the selection.
//
// Image symbol: _ZN8NetEvent16RegulationSelect21RegulationSelectEvent7IsReadyEPN7GameSys14AppInit_UnkownE
//
// Lane: cpp. A plain `return true` is `mov r0, #1; bx lr`.

#include <NetEvent/RegulationSelect/RegulationSelectEvent.h>

bool NetEvent::RegulationSelect::RegulationSelectEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
