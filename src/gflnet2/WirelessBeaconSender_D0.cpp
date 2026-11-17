// gflnet2::wireless::WirelessBeaconSender::~WirelessBeaconSender (deleting)
// @ 0x0041f308 (retail span 0x0041f308..0x0041f30c, 4 bytes)
// The beacon sender owns nothing the destructor has to release, so destroying it
// only frees the object.
//
// Image symbol: _ZN7gflnet28wireless20WirelessBeaconSenderD0Ev
//
// Lane: deleting destructor. A C++ ~WirelessBeaconSender() emits the D0/D1/D2
// trio as one group, and retail pins the deleting variant of this class on its
// own (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN7gflnet28wireless20WirelessBeaconSenderD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
