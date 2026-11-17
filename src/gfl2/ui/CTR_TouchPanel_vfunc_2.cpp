// gfl2::ui::CTR_TouchPanel::vfunc_2 @ 0x0034e904 (4-byte retail span,
// 0x0034e904..0x0034e908). vtable slot 0x08.
//
// Empty per-update hook: the panel reads the ring buffer the HID sampler fills
// only in vfunc_4, so there is nothing to refresh here. The declaration in
// gfl2/ui/CTR_TouchPanel.h is non-virtual because that header models the vptr
// as a plain member, so the retail slot order stays in the vtable data.
//
// Image symbol: _ZN4gfl22ui14CTR_TouchPanel7vfunc_2Ev
#include <gfl2/ui/CTR_TouchPanel.h>

namespace gfl2
{
namespace ui
{
    void CTR_TouchPanel::vfunc_2(void) {}
} // namespace ui
} // namespace gfl2
