// gfl2::heap::GflHeapBaseLower::vfunc_5 @ 0x00360678 (16-byte retail span,
// 0x00360678..0x00360688).
// vtable slot 5 of gfl2::heap::GflHeapBaseLower (0x006491f0). The lower half of
// a heap pair has no state of its own, so every slot forwards to the wrapped heap
// at +0x1c; this one forwards to its slot 5.
//
// Image symbol: _ZN4gfl24heap16GflHeapBaseLower7vfunc_5Ev
#include <nn/types.h>

#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/GflHeapBaseLower.h>

namespace gfl2
{
namespace heap
{
    void GflHeapBaseLower::vfunc_5(void)
    {
        m_unk1c->vfunc_5();
    }

} // namespace heap
} // namespace gfl2
