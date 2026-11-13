// gfl2::ui::CTR_CrossKey::EnableCirclePad @ 0x0034da60 (12-byte retail span,
// 0x0034da60..0x0034da6c): set the byte at +0xc, which makes vfunc_3 fold the
// circle-pad directions into the cross-key bits.
//
// Image symbol: _ZN4gfl22ui12CTR_CrossKey15EnableCirclePadEv
#include <gfl2/ui/CTR_CrossKey.h>

namespace gfl2
{
namespace ui
{
    void CTR_CrossKey::EnableCirclePad()
    {
        bCirclePadEnabled = 1;
    }
} // namespace ui
} // namespace gfl2
