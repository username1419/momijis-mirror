// gfl2::ui::CTR_CrossKey::GetStickParam @ 0x004b4470 (4-byte retail span,
// 0x004b4470..0x004b4474). vtable slot 0x20.
//
// Empty hook: the cross-key implementer samples nothing on this frame-start
// slot, because vfunc_3 converts the d-pad state on demand. The declaration in
// gfl2/ui/CTR_CrossKey.h is non-virtual because that header models the vptr as
// a plain member, so the retail slot order stays in the vtable data.
//
// Image symbol: _ZN4gfl22ui12CTR_CrossKey7GetStickParamEv
#include <gfl2/ui/CTR_CrossKey.h>

namespace gfl2
{
namespace ui
{
    void CTR_CrossKey::GetStickParam(void) {}
} // namespace ui
} // namespace gfl2
