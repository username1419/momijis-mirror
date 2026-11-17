// gfl2::ui::DeviceManager::~DeviceManager @ 0x0034e8e0 (36-byte retail span, 0x0034e8e0..0x0034e904).
//
// Complete-object destructor. The class has no base class (its typeinfo is the
// plain `__class_type_info`), so the body rewrites the vptr and then releases the
// device arrays through DeviceManager::ReleaseDevices.
//
// Image symbol: _ZN4gfl22ui13DeviceManagerD1Ev
//
// Lane: asm. It is a destructor with a fixed vptr literal (0x006489c0); the C++
// spelling emits D0 and D1 plus a relocatable `_ZTV`, and retail keeps the
// vtable in the raw data tail.
//
// C++ equivalent:
//   DeviceManager::~DeviceManager()
//   {
//       this->ReleaseDevices();
//   }
extern "C"
{
__asm void _ZN4gfl22ui13DeviceManagerD1Ev()
{
    IMPORT _ZN4gfl22ui13DeviceManager14ReleaseDevicesEv
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #16]
    str r0, [r4]
    mov r0, r4
    bl _ZN4gfl22ui13DeviceManager14ReleaseDevicesEv
    mov r0, r4
    pop {r4, pc}
    DCD 0x006489c0
}
}
