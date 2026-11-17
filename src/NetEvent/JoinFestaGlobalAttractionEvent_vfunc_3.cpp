// NetEvent::JoinFestaGlobalAttraction::JoinFestaGlobalAttractionEvent::vfunc_3 @
// 0x00439d80 (24-byte retail span, 0x00439d80..0x00439d98).
// Starts the attraction event: the event's own 0x20 parameter block is handed to the
// process factory and the process it returns is kept at +0x24 for vfunc_4 to poll.
//
// Image symbol: _ZN8NetEvent25JoinFestaGlobalAttraction30JoinFestaGlobalAttractionEvent7vfunc_3Ev

#include <NetEvent/JoinFestaGlobalAttraction/JoinFestaGlobalAttractionEvent.h>

// Creates the process that runs the parameter block it is given and returns it.
// Identity not recovered, so the stub keeps its address.
extern "C" void* func_00404d2c(void* pParam);

void NetEvent::JoinFestaGlobalAttraction::JoinFestaGlobalAttractionEvent::vfunc_3()
{
    m_pProcess24 = func_00404d2c(&m_pParam20);
}
