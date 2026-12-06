// NetEvent::JoinFestaPlayerDetail::JoinFestaPlayerDetailEvent::Start @ 0x00438c80
// (24-byte retail span, 0x00438c80..0x00438c98).
// Start step of the player-detail event: it hands the player-record array at
// +0x20 to the work factory and keeps the returned object at +0x2f0, which the
// poll step watches for a view request.
//
// Image symbol: _ZN8NetEvent21JoinFestaPlayerDetail26JoinFestaPlayerDetailEvent7StartEv

#include <NetEvent/JoinFestaPlayerDetail/JoinFestaPlayerDetailEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

// Identity not recovered; takes the player-record array and returns the work object.
extern "C" void* func_00404a2c(void* pPlayerData);

void NetEvent::JoinFestaPlayerDetail::JoinFestaPlayerDetailEvent::Start(GameSys::AppInit_Unkown* pAppInit)
{
    m_pProcess2f0 = func_00404a2c(m_aPlayerData20);
}
