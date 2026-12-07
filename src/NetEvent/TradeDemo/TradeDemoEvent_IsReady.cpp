// NetEvent::TradeDemo::TradeDemoEvent slot +0x8: reports that the event is active.
//
// Retail span 0x0043dd3c (8 bytes).
#include <NetEvent/TradeDemo/TradeDemoEvent.h>

bool NetEvent::TradeDemo::TradeDemoEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
