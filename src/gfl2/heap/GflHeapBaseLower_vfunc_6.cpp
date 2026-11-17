// gfl2::heap::GflHeapBaseLower::vfunc_6 @ 0x0036072c (16-byte retail span,
// 0x0036072c..0x0036073c). Forwards to the wrapped heap at +0x1c: slot +0x18 of
// its vtable is GflHeapBase::vfunc_6.
//
// Image symbol: _ZN4gfl24heap16GflHeapBaseLower7vfunc_6Ev
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/GflHeapBaseLower.h>

namespace gfl2
{
namespace heap
{
    void GflHeapBaseLower::vfunc_6()
    {
        m_unk1c->vfunc_6();
    }
} // namespace heap
} // namespace gfl2
