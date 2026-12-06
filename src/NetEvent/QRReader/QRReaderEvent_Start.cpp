// NetEvent::QRReader::QRReaderEvent::Start @ 0x0043d350 (184-byte retail span,
// 0x0043d350..0x0043d408).
// Starts a QR read: the mode byte the reader block at +0xac reports selects the
// command written back and the event status at +0x4b8, and case 1/2 also copy
// the reader's first result word while case 3 copies its second. Then the poll
// helper is restarted, the frame timer at +0x8 cleared and the process at +0x18
// restarted with a zeroed clock.
//
// Image symbol: _ZN8NetEvent8QRReader13QRReaderEvent7StartEv
//
// Lane: cpp. The switch is retail's compare chain (1, 2, 3, default) with the
// command and status bytes both written per case.

#include <NetEvent/QRReader/QRReaderEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

// Identity unknown: restarts the polled helper and returns its handle.
extern "C" u32 func_00402a94(void* pHelper);

// Identity unknown: restarts the process at the given block with a zeroed clock.
extern "C" void func_004792a4(void* pProcess, f32 x, f32 y, f32 z, f32 w);

void NetEvent::QRReader::QRReaderEvent::Start(GameSys::AppInit_Unkown* pAppInit)
{
    switch (m_pStateAc->bMode0)
    {
    case 1:
        m_pStateAc->bCommand0c = 1;
        m_bStatus4b8 = 2;
        m_dwResult4bc = m_pStateAc->dwResult04;
        break;
    case 2:
        m_pStateAc->bCommand0c = 3;
        m_bStatus4b8 = 1;
        m_dwResult4bc = m_pStateAc->dwResult04;
        break;
    case 3:
        m_pStateAc->bCommand0c = 5;
        m_bStatus4b8 = 3;
        m_dwResult4c0 = m_pStateAc->dwResult08;
        break;
    default:
        m_bStatus4b8 = 0;
        break;
    }

    m_dwHandle4c8 = func_00402a94(m_fieldB0);
    m_dwTimer8 = 0;
    func_004792a4(m_field18, 0.0f, 0.0f, 0.0f, 0.0f);
}
