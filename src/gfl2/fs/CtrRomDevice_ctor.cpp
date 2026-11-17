// gfl2::fs::CtrRomDevice::CtrRomDevice @ 0x00344688 (64-byte retail span,
// 0x00344688..0x003446c8: 60 bytes of code and the pool word 0x00648568).
//
// Builds the DeviceBase subobject, publishes the class vptr and clears the
// mount-point, directory-path and buffer fields at +0x8..+0x28.
//
// Image symbol: _ZN4gfl22fs12CtrRomDeviceC1Ev
//
// Lane: asm. The vptr is the fixed literal 0x00648568 (the vtable group at
// 0x00648560 plus 8) and this class owns that vtable, so a C++ constructor
// would reference _ZTVN4gfl22fs12CtrRomDeviceE instead.
//
// C++ equivalent:
//   CtrRomDevice::CtrRomDevice()
//       : DeviceBase(), pMountPoint(NULL), mountPointLength(0), pDirPath(NULL),
//         dirPathLength(0), contentCountA(0), contentCountB(0), bPriority(false),
//         pMountBuffer(NULL), bufferSize(0)
//   {
//   }

#include <gfl2/fs/CtrRomDevice.h>

namespace gfl2
{
    namespace fs
    {
        __asm CtrRomDevice::CtrRomDevice()
        {
            IMPORT _ZN4gfl22fs10DeviceBaseC1Ev
            stmdb sp!, {r4, lr}
            bl _ZN4gfl22fs10DeviceBaseC1Ev
            ldr r2, =0x00648568
            mov r1, #0
            str r1, [r0, #8]
            str r2, [r0, #0]
            str r1, [r0, #0xc]
            str r1, [r0, #0x10]
            str r1, [r0, #0x14]
            str r1, [r0, #0x18]
            str r1, [r0, #0x1c]
            strb r1, [r0, #0x20]
            str r1, [r0, #0x24]
            str r1, [r0, #0x28]
            ldmia sp!, {r4, pc}
        }
    }
}
