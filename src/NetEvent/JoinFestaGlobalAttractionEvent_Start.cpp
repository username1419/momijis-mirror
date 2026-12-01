// NetEvent::JoinFestaGlobalAttraction::JoinFestaGlobalAttractionEvent::Start @
// 0x00439d80 (24-byte retail span, 0x00439d80..0x00439d98).
// Starts the attraction event: the event's own 0x20 parameter block is handed to
// the process factory and the process it returns is kept at +0x24 for vfunc_4 to
// poll.
//
// Image symbol: _ZN8NetEvent25JoinFestaGlobalAttraction30JoinFestaGlobalAttractionEvent7StartEv
//
// Lane: cpp. The lane pins the name above with a length prefix that no member
// definition emits, so the definition keeps the pinned spelling under C linkage
// and describes the event with the view struct below (the header keeps the two
// words private).
#include <nn/types.h>

namespace
{
// The event as this slot sees it: the parameter block it starts from and the
// process it publishes.
struct JoinFestaGlobalAttractionEventView
{
    void* m_pVtable;    // 0x00
    u8 m_unk04[0x1c];   // 0x04
    void* m_pParam20;   // 0x20 handed to the process factory
    void* m_pProcess24; // 0x24 the process Start starts
};
} // namespace

// Creates the process that runs the parameter block it is given and returns it.
// Identity not recovered, so the stub keeps its address.
extern "C" void* func_00404d2c(void* pParam);

// Starts the attraction process for the event's parameter block.
extern "C" void _ZN8NetEvent25JoinFestaGlobalAttraction30JoinFestaGlobalAttractionEvent7StartEv(
    JoinFestaGlobalAttractionEventView* pEvent)
{
    pEvent->m_pProcess24 = func_00404d2c(&pEvent->m_pParam20);
}
