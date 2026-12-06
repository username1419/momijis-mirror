// App::Event::BattleRoyalResultEvent Finish: clears the state word at +0x20.
//
// Retail span 0x002ddd9c..0x002ddda8 (12 bytes).
#include <nn/types.h>

namespace GameSys
{
    class AppInit_Unkown;
}
#include <App/Event/BattleRoyalResultEvent.h>

void App::Event::BattleRoyalResultEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
    m_state20 = 0;
}
