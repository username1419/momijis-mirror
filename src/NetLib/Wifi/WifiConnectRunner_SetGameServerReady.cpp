// NetLib::Wifi::WifiConnectRunner::SetGameServerReady @ 0x003ec59c (retail span
// 0x003ec59c..0x003ec5a8, 12 bytes).
//
// Vtable slot 0x34. Raises the flag byte at +0x48 and returns; nothing else in
// the body reads or clears it.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner18SetGameServerReadyEv
//
// Lane: asm. include/NetLib/Wifi carries SubscriptionManager only, so the class
// this slot belongs to has no header that could declare the byte at +0x48, and
// the same class stem appears in batch_27, which keeps any such header off
// limits here.
//
// C++ equivalent:
//   void WifiConnectRunner::SetGameServerReady()
//   {
//       bUnk48 = 1;
//   }
extern "C"
{
__asm void _ZN6NetLib4Wifi17WifiConnectRunner18SetGameServerReadyEv()
{
    mov     r1, #1
    strb    r1, [r0, #0x48]
    bx      lr
}
}
