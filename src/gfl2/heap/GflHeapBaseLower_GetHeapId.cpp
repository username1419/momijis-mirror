// gfl2::heap::GflHeapBaseLower::GetHeapId @ 0x004b6c20 (retail span
// 0x004b6c20..0x004b6c30, 16 bytes).
// vtable slot +0x20 of gfl2::heap::GflHeapBaseLower (0x006491f0). The lower half
// of a heap pair keeps no id of its own, so the slot tail-calls GetHeapId (slot
// +0x20) on the wrapped heap at +0x1c.
//
// Image symbol: _ZN4gfl24heap16GflHeapBaseLower7GetHeapIdEv
#include <nn/types.h>

#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/GflHeapBaseLower.h>

namespace gfl2
{
namespace heap
{
    s32 GflHeapBaseLower::GetHeapId(void)
    {
        return m_unk1c->GetHeapId();
    }

} // namespace heap
} // namespace gfl2
