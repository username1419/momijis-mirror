// NetEvent::P2PTrade::P2PTradeEvent slot +0x8: reports that the event is active.
//
// Retail span 0x0043cef4 (8 bytes).
#include <NetEvent/P2PTrade/P2PTradeEvent.h>

bool NetEvent::P2PTrade::P2PTradeEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
