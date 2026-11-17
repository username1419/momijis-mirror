// gfl2::ui::Button::Button @ 0x0034f3a8 (100-byte retail span,
// 0x0034f3a8..0x0034f40c; the last pool word at 0x0034f408 holds the vptr
// 0x00648bc0).
//
// Runs the Device base constructor, publishes the Button vtable address point,
// clears the 18-entry button-assignment table with __aeabi_memclr4 and fills it
// with the identity mapping (row i holds bit i, two rows per iteration).
//
// Image symbol: _ZN4gfl22ui6ButtonC1EPNS_4heap11CtrHeapBaseEPNS0_17DeviceImplementerE
//
// Embedded asm: the vptr store is one fixed literal (0x00648bc0), which a C++
// constructor cannot produce: it would reference _ZTV<Button> and that table's
// bytes live in the raw data tail, which carries no scatter region.
//
// C++ equivalent:
//   Button::Button(heap::CtrHeapBase* pHeap, DeviceImplementer* pImplementer)
//       : Device(pHeap, pImplementer)
//   {
//       for (u32 i = 0; i < 18; ++i)
//           buttonAssignment[i] = 1u << i;
//   }   // the 0x48-byte clear is the loop's own elision barrier, __aeabi_memclr4
#include <gfl2/ui/Button.h>

namespace gfl2
{
namespace ui
{
__asm Button::Button(heap::CtrHeapBase* pHeap, DeviceImplementer* pImplementer)
{
    IMPORT _ZN4gfl22ui6DeviceC1EPNS_4heap11CtrHeapBaseEPNS0_17DeviceImplementerE
    IMPORT __aeabi_memclr4

    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    bl _ZN4gfl22ui6DeviceC1EPNS_4heap11CtrHeapBaseEPNS0_17DeviceImplementerE
    mov r4, r0
    ldr r0, =0x00648bc0
    mov r1, #0x48
    str r0, [r4]
    add r0, r4, #0x48
    bl __aeabi_memclr4
    mov r1, #0
    mov r0, r4
    mov r2, r1
    mov r12, #1
L_0034f3d8
    add r3, r1, #1
    add r5, r0, r1, lsl #2
    mov r1, r12, lsl r1
    mov r6, r12, lsl r3
    add r7, r0, r3, lsl #2
    str r1, [r5, #0x48]
    add r2, r2, #2
    cmp r2, #0x12
    add r1, r3, #1
    str r6, [r7, #0x48]
    bcc L_0034f3d8
    ldmia sp!, {r4, r5, r6, r7, r8, pc}
}
} // namespace ui
} // namespace gfl2
