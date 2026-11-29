// gfl2::ui::CTR_TouchPanel::GetRawStateSize @ 0x004b4ad0 (retail span
// 0x004b4ad0..0x004b4ad8, 8 bytes). vtable slot 0x10.
//
// Reports the size of one raw touch report, six bytes, which the panel reader
// uses as the stride when it walks the ring buffer the HID sampler fills.
//
// Image symbol: _ZN4gfl22ui14CTR_TouchPanel7GetRawStateSizeEv
//
// Lane: exact. The whole body is `mov r0, #6` and `bx lr`, which `return 6;`
// reproduces. The declaration added to gfl2/ui/CTR_TouchPanel.h is non-virtual
// because that header models the vptr as a plain member, so the retail slot
// order stays in the vtable data.
//
// C++ equivalent:
//   u32 vfunc_4() { return 6; }
#include <gfl2/ui/CTR_TouchPanel.h>

namespace gfl2
{
namespace ui
{
// Size in bytes of one raw touch report.
u32 CTR_TouchPanel::GetRawStateSize(void)
{
    return 6;
}
} // namespace ui
} // namespace gfl2
