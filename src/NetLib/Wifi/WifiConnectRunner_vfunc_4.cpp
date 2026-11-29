// NetLib::Wifi::WifiConnectRunner::SetErrorCode @ 0x003ec5a8 (retail span
// 0x003ec5a8..0x003ec5b8, 16 bytes).
//
// Vtable slot 0x10. Publishes the incoming result word at +0x1c and raises the
// done flag at +0xd in the same body, so a caller that reads the flag also sees
// the word.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner7SetErrorCodeEv
//
// Lane: asm. The pinned symbol carries an empty parameter list while the body
// takes its word from r2, so a C++ declaration with the real parameter would be
// spelled _ZN6NetLib4Wifi17WifiConnectRunner7SetErrorCodeEj; the class also has no
// header in this tree (include/NetLib/Wifi holds SubscriptionManager only) and
// its stem is claimed by batch_27.
//
// C++ equivalent:
//   void WifiConnectRunner::SetErrorCode(u32 unk04, u32 value)
//   {
//       dwUnk1c = value;
//       bUnk0d = 1;
//   }
extern "C"
{
__asm void _ZN6NetLib4Wifi17WifiConnectRunner7SetErrorCodeEv()
{
    mov     r1, #1
    str     r2, [r0, #0x1c]
    strb    r1, [r0, #0xd]
    bx      lr
}
}
