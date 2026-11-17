// gfl2::ui::DeviceImplementerForVectorDevice::DeviceImplementerForVectorDevice
// @ 0x0034f1bc (retail span 0x0034f1bc..0x0034f1cc, 16 bytes, the trailing word is
// the vtable pointer 0x00648b30 = 0x00648b28 + 8).
//
// Publishes the DeviceImplementerForVectorDevice vptr and writes nothing else: the
// input source at +0x4 and the key state at +0x8 are stored by the subclass
// constructors (CTR_CrossKey, CTR_Stick).
//
// Image symbol: _ZN4gfl22ui32DeviceImplementerForVectorDeviceC1Ev
//
// Embedded asm: the vptr store uses the fixed literal 0x00648b30, and a relocatable
// _ZTV reference would need an address this section does not have.
//
// C++: DeviceImplementerForVectorDevice::DeviceImplementerForVectorDevice() { }
extern "C"
{
__asm void _ZN4gfl22ui32DeviceImplementerForVectorDeviceC1Ev()
{
    ldr r1, [pc, #4]
    str r1, [r0]
    bx lr
    DCD 0x00648b30
}
}
