// NetEvent::MiracleTrade::MiracleTradeEvent::IsReady @ 0x0043440c (8-byte retail
// span, 0x0043440c..0x00434414).
// IsReady slot: the wonder-trade event is ready as soon as the driver polls it;
// the trade itself is driven from vfunc_4.
//
// Image symbol: _ZN8NetEvent12MiracleTrade17MiracleTradeEvent7IsReadyEPN7GameSys14AppInit_UnkownE
#include <NetEvent/MiracleTrade/MiracleTradeEvent.h>

bool NetEvent::MiracleTrade::MiracleTradeEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
