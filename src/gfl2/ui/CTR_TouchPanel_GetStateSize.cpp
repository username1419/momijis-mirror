// gfl2::ui::CTR_TouchPanel::GetStateSize @ 0x004b4ad8 (8-byte retail span,
// 0x004b4ad8..0x004b4ae0): reports the size of the touch state record the panel
// keeps per sample, which the device manager uses to size its ring.
//
// Image symbol: _ZN4gfl22ui14CTR_TouchPanel7GetStateSizeEv
#include <nn/types.h>
#include <gfl2/ui/CTR_TouchPanel.h>

namespace gfl2
{
namespace ui
{
    u32 CTR_TouchPanel::GetStateSize(void)
    {
        return 0xc;
    }
} // namespace ui
} // namespace gfl2
