// gfl2::ui::VectorDevice::~VectorDevice @ 0x0034dae8 (retail span
// 0x0034dae8..0x0034daec, 4 bytes). vtable slot 0x00.
//
// Complete-object destructor: VectorDevice owns nothing beyond the Device base,
// so the whole body is the tail branch into Device's complete-object destructor
// at 0x0034f978, which releases the state and raw buffers.
//
// Image symbol: _ZN4gfl22ui12VectorDeviceD1Ev
//
// Lane: asm. Destructor, and ~VectorDevice is VectorDevice's key function
// (declared first in gfl2/ui/VectorDevice.h), so a C++ definition emits
// _ZTV<VectorDevice> and both variants; retail also splits this into a bare
// `b _ZN4gfl22ui6DeviceD1Ev` four-byte region of its own.
//
// C++ equivalent:
//   VectorDevice::~VectorDevice() { Device::~Device(); }
#include <gfl2/ui/VectorDevice.h>

extern "C"
{
__asm void _ZN4gfl22ui12VectorDeviceD1Ev()
{
    IMPORT _ZN4gfl22ui6DeviceD1Ev
    b _ZN4gfl22ui6DeviceD1Ev
}
}
