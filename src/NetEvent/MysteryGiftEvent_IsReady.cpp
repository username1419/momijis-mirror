// NetEvent::MysteryGift::MysteryGiftEvent::IsReady @ 0x00433c68 (8-byte retail
// span, 0x00433c68..0x00433c70).
// The mystery-gift event reports itself ready immediately; the gift handshake
// runs from vfunc_4.
//
// Image symbol: _ZN8NetEvent11MysteryGift16MysteryGiftEvent7IsReadyEPN7GameSys14AppInit_UnkownE
//
// Lane: cpp. A plain `return true` is `mov r0, #1; bx lr`.

#include <NetEvent/MysteryGift/MysteryGiftEvent.h>

bool NetEvent::MysteryGift::MysteryGiftEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
