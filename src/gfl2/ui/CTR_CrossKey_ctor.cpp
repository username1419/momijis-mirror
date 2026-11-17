// gfl2::ui::CTR_CrossKey::CTR_CrossKey @ 0x0034da7c (retail span
// 0x0034da7c..0x0034daa8, 44 bytes, the last four being the vptr literal
// 0x006488b4 = vtable 0x006488ac + 8 at 0x0034daa4).
//
// Constructor: chains to the DeviceImplementerForVectorDevice base constructor,
// then publishes its own vptr and stores the pad source at +0x04 and the pad
// sample at +0x08. The circle-pad byte at +0x0c is cleared before the pad
// sample is written, which is the only order retail does not take front to
// back.
//
// Image symbol: _ZN4gfl22ui12CTR_CrossKeyC1EPNS0_13CTR_PadSourceEPNS0_13CTR_PadSampleE
//
// Lane: asm. Constructor: the vptr is the fixed literal 0x006488b4, which a C++
// constructor would emit as a relocatable _ZTV reference with no scatter
// region, and the complete and deleting variants would come out of the same
// source definition.
//
// C++ equivalent:
//   CTR_CrossKey::CTR_CrossKey(CTR_PadSource* pPadSource, CTR_PadSample* pPadState)
//       : DeviceImplementerForVectorDevice()
//   {
//       pInputSource = pPadSource;
//       bCirclePadEnabled = false;
//       pKeyState = pPadState;
//   }
#include <gfl2/ui/CTR_CrossKey.h>

extern "C"
{
__asm void _ZN4gfl22ui12CTR_CrossKeyC1EPNS0_13CTR_PadSourceEPNS0_13CTR_PadSampleE()
{
    IMPORT _ZN4gfl22ui32DeviceImplementerForVectorDeviceC1Ev
    stmdb sp!, {r4, r5, r6, lr}
    mov r4, r1
    mov r5, r2
    bl _ZN4gfl22ui32DeviceImplementerForVectorDeviceC1Ev
    ldr r2, [pc, #0x10]
    mov r1, #0
    stmia r0, {r2, r4}
    strb r1, [r0, #0xc]
    str r5, [r0, #8]
    ldmia sp!, {r4, r5, r6, pc}
    DCD 0x006488b4
}
}
