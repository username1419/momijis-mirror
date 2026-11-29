// gfl2::ui::CTR_CrossKey::SetStickParam @ 0x0034da5c (4-byte retail span,
// 0x0034da5c..0x0034da60): an empty per-frame hook. The cross-key state is
// rebuilt on demand by vfunc_3, so the implementer has nothing to do here.
//
// Image symbol: _ZN4gfl22ui12CTR_CrossKey7SetStickParamEv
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
        void SetStickParam(void);
    };

    void CTR_CrossKey::SetStickParam(void) {}
} // namespace ui
} // namespace gfl2
