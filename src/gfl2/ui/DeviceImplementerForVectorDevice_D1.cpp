// gfl2::ui::DeviceImplementerForVectorDevice::~DeviceImplementerForVectorDevice @ 0x0034f1d4
// (4-byte retail span, 0x0034f1d4..0x0034f1d8).
//
// Complete-object destructor of the vector-device implementer. The base
// implementer owns nothing, so the body only returns.
//
// Image symbol: _ZN4gfl22ui32DeviceImplementerForVectorDeviceD1Ev
//
// Lane: asm. A destructor: the C++ spelling emits D0 and D1 together, and the
// D1 pin names only the complete-object variant.
//
// C++ equivalent:
//   DeviceImplementerForVectorDevice::~DeviceImplementerForVectorDevice()
//   {
//   }
extern "C"
{
__asm void _ZN4gfl22ui32DeviceImplementerForVectorDeviceD1Ev()
{
    bx lr
}
}
