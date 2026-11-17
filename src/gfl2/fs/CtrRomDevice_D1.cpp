// gfl2::fs::CtrRomDevice complete-object destructor @ 0x00344700 (52-byte
// retail span, 0x00344700..0x00344734).
//
// Stores its vtable pointer, calls its own vfunc_3 (device close) and chains to
// DeviceBase's destructor.
//
// Image symbol: _ZN4gfl22fs12CtrRomDeviceD1Ev
//
// Lane: asm. Fixed vptr literal 0x00648568, and a C++ destructor would emit the
// D0/D2 forms alongside this D1.
//
// C++ equivalent:
//   CtrRomDevice::~CtrRomDevice()
//   {
//       vfunc_3();
//       DeviceBase::~DeviceBase();
//   }

extern "C"
{
__asm void _ZN4gfl22fs12CtrRomDeviceD1Ev()
{
    IMPORT _ZN4gfl22fs10DeviceBaseD1Ev
    IMPORT _ZN4gfl22fs12CtrRomDevice7vfunc_3Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #32]
    sub sp, sp, #8
    mov r1, r4
    str r0, [r4]
    mov r0, sp
    bl _ZN4gfl22fs12CtrRomDevice7vfunc_3Ev
    add sp, sp, #8
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl22fs10DeviceBaseD1Ev
    DCD 0x00648568
}
}
