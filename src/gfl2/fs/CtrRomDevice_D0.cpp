// gfl2::fs::CtrRomDevice::~CtrRomDevice (deleting) @ 0x003446c8 (56-byte retail
// span, 0x003446c8..0x00344700).
//
// Deleting destructor: stores the class vptr literal 0x00648568, runs the same
// close path as ~CtrRomDevice (vfunc_3, whose Result lands in an 8-byte stack
// slot and is discarded) and tail-calls operator delete on the object.
//
// Image symbol: _ZN4gfl22fs12CtrRomDeviceD0Ev
//
// Lane: asm. A destructor, so the class vptr literal 0x00648568 is stored, the
// Close call returns its Result through a hidden r0 pointer with `this` in r1
// (CtrRomDevice.h declares vfunc_3 as `void` with no arguments), and the tail
// keeps a `mov r0,r0` barrier between the object pointer and `add sp, sp, #8`.
//
// C++ equivalent:
//   gfl2::fs::CtrRomDevice::~CtrRomDevice()
//   {
//       this->vptr = 0x00648568;
//       Result closeResult = this->Close();   // discarded
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN4gfl22fs12CtrRomDeviceD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl22fs12CtrRomDevice7vfunc_3Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #36]
    sub sp, sp, #8
    mov r1, r4
    str r0, [r4]
    mov r0, sp
    bl _ZN4gfl22fs12CtrRomDevice7vfunc_3Ev
    mov r0, r4
    mov r0, r0
    add sp, sp, #8
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00648568
}
}
