// NetEvent::JoinFestaPlayerListSelect::JoinFestaPlayerListSelectEvent::Start @
// 0x00439e70 (32-byte retail span, 0x00439e70..0x00439e90).
// Starts the selection process: func_00404dac builds it from the state block at
// +0x20, the event keeps the new process at +0x28 and hands it the request word
// the event was created with (+0x24).
//
// Image symbol: _ZN8NetEvent25JoinFestaPlayerListSelect30JoinFestaPlayerListSelectEvent7StartEv

#include <NetEvent/JoinFestaPlayerListSelect/JoinFestaPlayerListSelectEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

namespace
{
// The process the event drives; +0x24 is the request word copied from the event.
struct SelectProcessView
{
    u8 m_unk00[0x24]; // 0x00
    u32 dwUnk24;      // 0x24
};
} // namespace

// Builds a process from the caller's state block. Identity unknown.
extern "C" SelectProcessView* func_00404dac(void* pParam);

void NetEvent::JoinFestaPlayerListSelect::JoinFestaPlayerListSelectEvent::Start(GameSys::AppInit_Unkown* pAppInit)
{
    SelectProcessView* pProcess = func_00404dac(&m_pParam20);

    m_pProcess28 = pProcess;
    pProcess->dwUnk24 = m_dwParam24;
}
