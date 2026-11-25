// gfl2::ui::CTR_DeviceManager::vfunc_6 @ 0x0034eb0c (retail span
// 0x0034eb0c..0x0034eb58, 76 bytes). vtable slot 0x18.
//
// Releases the gyroscope readers vfunc_5 created: the shared release helper runs
// first, then, unless a gyroscope is still registered, the two blocks at +0x158
// and +0x15c are destroyed, deleted and cleared. The early exit leaves both
// pointers in place, so a manager that still holds a gyroscope keeps them.
//
// Image symbol: _ZN4gfl22ui17CTR_DeviceManager16ReleaseGyroscopeEv
//
// Lane: asm. The early-out reads DeviceManager::gyroscopeCount at +0x09, a
// private member of the base header that a derived member cannot name, and the
// header models the class with real virtuals, so the slot cannot be declared
// non-virtual without misdescribing how the vtable reaches this body. Retail
// also arms one zero register before the first branch and reuses it for both
// clears, and inlines the destructor call of the +0x158 block as a separate
// `bl func_00178ec4` / `bl _ZdlPv` pair.
//
// C++ equivalent:
//   void vfunc_6()
//   {
//       func_0034e0dc();                     // identity not proven
//       if (gyroscopeCount != 0)
//           return;
//       if (pGyroscopeSource != NULL)
//       {
//           func_00178ec4(pGyroscopeSource);  // identity not proven (inlined destructor)
//           operator delete(pGyroscopeSource);
//           pGyroscopeSource = NULL;
//       }
//       if (pGyroscopeConfig != NULL)
//       {
//           operator delete(pGyroscopeConfig);
//           pGyroscopeConfig = NULL;
//       }
//   }
#include <gfl2/ui/CTR_DeviceManager.h>

extern "C"
{
__asm void _ZN4gfl22ui17CTR_DeviceManager16ReleaseGyroscopeEv()
{
    IMPORT func_0034e0dc
    IMPORT func_00178ec4
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    bl func_0034e0dc
    ldrb r0, [r4, #9]
    cmp r0, #0
    bne L_0034eb54
    ldr r0, [r4, #344]
    mov r5, #0
    cmp r0, #0
    beq L_0034eb40
    bl func_00178ec4
    bl _ZdlPv
    str r5, [r4, #344]
L_0034eb40
    ldr r0, [r4, #348]
    cmp r0, #0
    beq L_0034eb54
    bl _ZdlPv
    str r5, [r4, #348]
L_0034eb54
    pop {r4, r5, r6, pc}
}
}
