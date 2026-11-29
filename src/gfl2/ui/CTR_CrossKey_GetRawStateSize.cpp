// gfl2::ui::CTR_CrossKey::GetRawStateSize @ 0x004b4bf4 (8-byte retail span,
// 0x004b4bf4..0x004b4bfc): the raw state size of the cross-key sampler, two f32
// words. The device manager uses it to size the buffer it hands vfunc_3.
//
// Image symbol: _ZN4gfl22ui12CTR_CrossKey7GetRawStateSizeEv
//
// The class is declared here because include/ is out of scope for this batch and
// the header lists only the slots ported so far. No TU emits _ZTVCTR_CrossKey:
// the declaration has no virtual function.
#include <nn/types.h>

namespace gfl2
{
namespace ui
{
    class CTR_CrossKey
    {
    public:
        u32 GetRawStateSize(void);
    };

    u32 CTR_CrossKey::GetRawStateSize(void)
    {
        return 8;
    }
} // namespace ui
} // namespace gfl2
