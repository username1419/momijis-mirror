// gflnet2::wireless::PiaBeaconSender::~PiaBeaconSender @ 0x0041f2e0 (retail span
// 0x0041f2e0..0x0041f2e4, 4 bytes).
//
// Complete-object destructor of the beacon sender. The class owns nothing and the
// beacon it talks to is reached through the global pointer at 0x006905a0, so the body
// is a bare return.
//
// Image symbol: _ZN7gflnet28wireless15PiaBeaconSenderD1Ev
//
// Lane: asm. The destructor is the first virtual declared in
// include/gflnet2/wireless/PiaBeaconSender.h, so a C++ definition here would be the
// class's key function and would emit `_ZTV15PiaBeaconSender`, which retail keeps as
// raw vtable data. The body itself is one `bx lr`.
//
// C++ equivalent:
//   PiaBeaconSender::~PiaBeaconSender()
//   {
//   }
extern "C"
{
__asm void _ZN7gflnet28wireless15PiaBeaconSenderD1Ev()
{
    bx lr
}
}
