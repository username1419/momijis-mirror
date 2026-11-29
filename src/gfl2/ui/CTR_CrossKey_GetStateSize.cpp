// gfl2::ui::CTR_CrossKey::GetStateSize @ 0x004b4bfc (8-byte retail span,
// 0x004b4bfc..0x004b4c04).
// Reports the size of the raw cross-key state buffer, which the shared Device
// poll loop copies between frames.
//
// Image symbol: _ZN4gfl22ui12CTR_CrossKey7GetStateSizeEv
//
// Lane: cpp. Retail is one immediate load and a return, the shape of the
// constant.
#include <gfl2/ui/CTR_CrossKey.h>

namespace gfl2
{
namespace ui
{
    u32 CTR_CrossKey::GetStateSize(void)
    {
        return 0x18;
    }
} // namespace ui
} // namespace gfl2
