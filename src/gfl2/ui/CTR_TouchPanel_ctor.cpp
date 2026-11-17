// gfl2::ui::CTR_TouchPanel::CTR_TouchPanel @ 0x0034e908 (retail span
// 0x0034e908..0x0034e920, 24 bytes, the trailing word is the vtable pointer
// 0x006489e4).
//
// Publishes the CTR_TouchPanel vptr and stores the touch source at +0x4 and the
// touch state at +0x8 in one `stmia`. The DeviceImplementerForVectorDevice base
// constructor has no body of its own and is not called.
//
// Image symbol: _ZN4gfl22ui14CTR_TouchPanelC1EPNS0_15CTR_TouchSourceEPNS0_15CTR_TouchSampleE
//
// Embedded asm: the vptr is a fixed literal 0x006489e4 with no relocatable _ZTV and
// no scatter region, so no C++ initialiser list produces it.
//
// C++ shape: publish the vptr, then store the source at +0x4 and the state at +0x8.

#include <gfl2/ui/CTR_TouchPanel.h>

namespace gfl2
{
namespace ui
{
__asm CTR_TouchPanel::CTR_TouchPanel(CTR_TouchSource* pTouchSource, CTR_TouchSample* pTouchState)
{
    ldr r3, =0x006489e4
    add r12, r0, #4
    str r3, [r0]
    stmia r12, {r1, r2}
    bx lr
}
} // namespace ui
} // namespace gfl2
