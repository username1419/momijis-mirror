// gfl2::ui::CTR_Stick constructor @ 0x0034fac0 (28 bytes + the vtable literal
// at 0x0034fadc = 0x00648bf8).
//
// Runs the DeviceImplementerForVectorDevice base constructor and publishes the
// CTR_Stick vptr together with the pad source/state pair.
//
// C++ equivalent (the vptr store is a fixed literal, so no C++ spelling can
// produce it without an unplaceable _ZTV reference):
//   CTR_Stick::CTR_Stick(CTR_PadSource* pPadSource, CTR_PadSample* pPadState)
//   {
//       vtablePointer = (void*)0x00648bf8;
//       pInputSource = pPadSource;
//       pKeyState = pPadState;
//   }
#include <gfl2/ui/CTR_Stick.h>

namespace gfl2
{
namespace ui
{
__asm CTR_Stick::CTR_Stick(CTR_PadSource* pPadSource, CTR_PadSample* pPadState)
{
    IMPORT _ZN4gfl22ui32DeviceImplementerForVectorDeviceC1Ev

    stmdb sp!, {r4, r5, r6, lr}
    mov r4, r1
    mov r5, r2
    bl _ZN4gfl22ui32DeviceImplementerForVectorDeviceC1Ev
    ldr r1, =0x00648bf8
    stmia r0, {r1, r4, r5}
    ldmia sp!, {r4, r5, r6, pc}
}
} // namespace ui
} // namespace gfl2
