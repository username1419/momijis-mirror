// gflnet2::wireless::WirelessBeaconSender::~WirelessBeaconSender @ 0x0041f30c (4-byte retail span,
// 0x0041f30c..0x0041f310)
//
// Complete-object destructor of the beacon sender. The class owns nothing, so
// the slot is a bare return.
//
// Image symbol: _ZN7gflnet28wireless20WirelessBeaconSenderD1Ev
//
// Lane: asm. Complete-object destructor group pin (D1): the pinned slot is four
// bytes, while a C++ definition would emit the D0 deleting slot (and, for the key
// function, `_ZTV<WirelessBeaconSender>`), which have no scatter region.
//
// C++ equivalent:
//   WirelessBeaconSender::~WirelessBeaconSender()
//   {
//   }
extern "C"
{
__asm void _ZN7gflnet28wireless20WirelessBeaconSenderD1Ev()
{
    bx lr
}
}
