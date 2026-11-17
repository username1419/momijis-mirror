// gfl2::ui::DeviceImplementerForVectorDevice::~DeviceImplementerForVectorDevice
// (deleting) @ 0x0034f1cc (retail span 0x0034f1cc..0x0034f1d0, 4 bytes)
// The implementer owns nothing, so destroying it only frees the object; it runs
// when a vector device drops its implementer through the DeviceImplementer base.
//
// Image symbol: _ZN4gfl22ui32DeviceImplementerForVectorDeviceD0Ev
//
// Lane: deleting destructor. A C++ ~DeviceImplementerForVectorDevice() emits the
// D0/D1/D2 trio as one group, and retail pins the deleting variant of this class
// on its own (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN4gfl22ui32DeviceImplementerForVectorDeviceD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
