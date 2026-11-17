// gfl2::fs::DeviceBase constructor: publishes the fixed vtable pointer and
// clears the one-byte flag at +0x4.
//
// C++ equivalent (does not match: the vptr store would be a relocatable _ZTV
// literal, which has no scatter region):
//   DeviceBase::DeviceBase() : m_unk4() {}
//
// Retail span 0x00342348..0x0034235f (20 bytes of code + the 4-byte pool word
// at 0x0034235c = 0x006484e8, i.e. the vtable at 0x006484e0 + 8).
#include <gfl2/fs/DeviceBase.h>

namespace gfl2
{
    namespace fs
    {
        __asm DeviceBase::DeviceBase()
        {
            ldr r1, =0x006484e8
            mov r2, #0
            strb r2, [r0, #4]
            str r1, [r0, #0]
            bx lr
        }
    }
}
