// gflnet2::wireless::PiaBeaconSender::~PiaBeaconSender @ 0x0041f2dc (retail span
// 0x0041f2dc..0x0041f2e0, 4 bytes).
//
// Deleting destructor: the destructor body has nothing to release, so the deleting
// form is operator delete on `this` alone.
//
// Image symbol: _ZN7gflnet28wireless15PiaBeaconSenderD0Ev
//
// Embedded asm: the slot is a fixed `b _ZdlPv` with no base destructor call in front,
// which no C++ destructor body emits here.
//
// C++: PiaBeaconSender::~PiaBeaconSender() { }  // deleting slot
extern "C"
{
__asm void _ZN7gflnet28wireless15PiaBeaconSenderD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
