// gfl2::ui::TouchPanel::TouchPanel @ 0x0034d874 (retail span
// 0x0034d874..0x0034d8c8, 84 bytes; 76 bytes of code plus the two literal words
// 0x00648878 (vptr; vtable 0x00648870 + 8) and 0x005bb42c (the parameter block))
// Runs the Device base constructor, publishes the TouchPanel vtable, copies the
// three-word constant at 0x005bb42c ({0.0f, 20.0f, 20.0f}, the tap/repeat timings)
// into +0x48 and clears the touch state that follows it.
//
// Image symbol: _ZN4gfl22ui10TouchPanelC1EPNS_4heap11CtrHeapBaseEPNS0_17DeviceImplementerE
//
// Lane: vptr literal. Retail stores the vtable pointer 0x00648878 from the
// literal pool where C++ can only store `_ZTVN4gfl22ui10TouchPanelE + 8`, and the
// group at 0x00648870 has no row in data/extra_labels.csv; the timing block is
// also loaded as one vector move from a fixed address, which no C++ initialiser
// produces (notes/asm_to_cpp.md). The C++ shape would be:
//   TouchPanel::TouchPanel(CtrHeapBase* pHeap, DeviceImplementer* pImplementer)
//       : Device(pHeap, pImplementer)
//   {
//       m_timings = { 0.0f, 20.0f, 20.0f };   // +0x48
//       ... cleared touch state at +0x54..+0x60
//   }
#include <gfl2/ui/TouchPanel.h>

namespace gfl2
{
namespace ui
{
__asm TouchPanel::TouchPanel(heap::CtrHeapBase* pHeap, DeviceImplementer* pImplementer)
{
    IMPORT _ZN4gfl22ui6DeviceC1EPNS_4heap11CtrHeapBaseEPNS0_17DeviceImplementerE

    stmdb sp!, {r4, lr}
    bl _ZN4gfl22ui6DeviceC1EPNS_4heap11CtrHeapBaseEPNS0_17DeviceImplementerE
    ldr r3, =0x00648878
    mov r1, #0
    mov r2, #1
    str r3, [r0]
    ldr r3, =0x005bb42c
    vldmia r3, {s0, s1, s2}
    add r3, r0, #0x48
    vstmia r3, {s0, s1, s2}
    str r1, [r0, #0x54]
    str r1, [r0, #0x58]
    str r1, [r0, #0x5c]
    strb r2, [r0, #0x60]
    strb r1, [r0, #0x54]
    strb r1, [r0, #0x55]
    strh r1, [r0, #0x56]
    strh r1, [r0, #0x58]
    ldmia sp!, {r4, pc}
}
} // namespace ui
} // namespace gfl2
