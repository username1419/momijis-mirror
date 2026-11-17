// gfl2::ui::DeviceManager::~DeviceManager (deleting) @ 0x0034e8bc
// (retail span 0x0034e8bc..0x0034e8e0, 36 bytes; 32 bytes of code plus the vptr
// literal 0x006489c0, vtable 0x006489b8 + 8)
// Tears the manager down when the UI device layer is shut down: it puts the
// DeviceManager vtable back on the object, releases every device it registered
// and then frees the object.
//
// Image symbol: _ZN4gfl22ui13DeviceManagerD0Ev
//
// Lane: deleting destructor. A C++ ~DeviceManager() emits the D0/D1/D2 trio as
// one group, and the body also stores the vtable pointer from a fixed literal,
// which a C++ constructor/destructor can only spell as a `_ZTV` reference; the
// group at 0x006489b8 has no exported `_ZTVN4gfl22ui13DeviceManagerE` row in
// data/extra_labels.csv, so that reference has no place in the image
// (notes/asm_to_cpp.md). The C++ shape would be:
//   this->vptr = 0x006489c0; this->ReleaseDevices(); operator delete(this);
extern "C"
{
__asm void _ZN4gfl22ui13DeviceManagerD0Ev()
{
    IMPORT _ZN4gfl22ui13DeviceManager14ReleaseDevicesEv
    IMPORT _ZdlPv
    ldr r1, [pc, #24]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl _ZN4gfl22ui13DeviceManager14ReleaseDevicesEv
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x006489c0
}
}
