// gfl2::ui::VectorDevice::VectorDevice @ 0x0034dab8 (retail span
// 0x0034dab8..0x0034dad8, 32 bytes, the trailing word is the vtable pointer
// 0x006488e4 = 0x006488dc + 8).
//
// Runs the Device base constructor with the heap and the implementer, which
// allocates the timer, the log objects and the nine input buffers, then publishes
// its own vptr over the base's and keeps the implementer a second time at +0x48.
//
// Image symbol: _ZN4gfl22ui12VectorDeviceC1EPNS_4heap11CtrHeapBaseEPNS0_17DeviceImplementerE
//
// Embedded asm: the vptr store is the fixed literal 0x006488e4 rather than a
// relocatable _ZTV reference, and the second implementer store has to follow the
// base call in that order.
//
// C++ shape: Device(pHeap, pImplementer) followed by m_pImplementer48 = pImplementer.
extern "C"
{
__asm void _ZN4gfl22ui12VectorDeviceC1EPNS_4heap11CtrHeapBaseEPNS0_17DeviceImplementerE()
{
    IMPORT _ZN4gfl22ui6DeviceC1EPNS_4heap11CtrHeapBaseEPNS0_17DeviceImplementerE
    stmdb sp!, {r4, lr}
    mov r4, r2
    bl _ZN4gfl22ui6DeviceC1EPNS_4heap11CtrHeapBaseEPNS0_17DeviceImplementerE
    ldr r1, [pc, #8]
    str r1, [r0]
    str r4, [r0, #0x48]
    ldmia sp!, {r4, pc}
    DCD 0x006488e4
}
}
