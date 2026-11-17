// gfl2::ui::CTR_CrossKey::DisableCirclePad @ 0x0034da6c (12-byte retail span, 0x0034da6c..0x0034da78).
//
// Turns off the flag that makes the cross key fold the circle-pad directions
// into its analog output. CTR_DeviceManager::vfunc_7 calls it on the first
// cross-key implementer it creates.
//
// Image symbol: _ZN4gfl22ui12CTR_CrossKey16DisableCirclePadEv
#include <gfl2/ui/CTR_CrossKey.h>

namespace gfl2
{
namespace ui
{
    void CTR_CrossKey::DisableCirclePad()
    {
        bCirclePadEnabled = 0;
    }

} // namespace ui
} // namespace gfl2
