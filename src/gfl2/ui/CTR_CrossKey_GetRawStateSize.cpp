// gfl2::ui::CTR_CrossKey::GetRawStateSize @ 0x004b4bf4 (8-byte retail span,
// 0x004b4bf4..0x004b4bfc): the raw state size of the cross-key sampler, two f32
// words. The device manager uses it to size the buffer it hands vfunc_3.
//
// Image symbol: _ZN4gfl22ui12CTR_CrossKey7GetRawStateSizeEv
#include <gfl2/ui/CTR_CrossKey.h>

u32 gfl2::ui::CTR_CrossKey::GetRawStateSize(void)
{
    return 8;
}
