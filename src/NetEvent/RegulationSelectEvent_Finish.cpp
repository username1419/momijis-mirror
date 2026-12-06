// NetEvent::RegulationSelect::RegulationSelectEvent::Finish @ 0x00437250
// (4-byte retail span, 0x00437250..0x00437254).
// Finishing the event releases nothing: the regulation list belongs to the
// caller.
//
// Image symbol: _ZN8NetEvent16RegulationSelect21RegulationSelectEvent7FinishEv
//
// Lane: cpp. An empty body is `bx lr`.

#include <NetEvent/RegulationSelect/RegulationSelectEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void NetEvent::RegulationSelect::RegulationSelectEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
}
