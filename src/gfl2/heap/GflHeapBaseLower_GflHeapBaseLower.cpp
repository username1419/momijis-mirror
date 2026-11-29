// gfl2::heap::GflHeapBaseLower::vfunc_22 @ 0x00360658 (retail span
// 0x00360658..0x00360668, 16 bytes).
// vtable slot +0x58 of gfl2::heap::GflHeapBaseLower (0x006491f0): the lower half
// of a heap pair has no per-slot behaviour to report, so the call stops the
// process through the assert-stop hook.
//
// Image symbol: _ZN4gfl24heap16GflHeapBaseLower8InitializeHeapEv
#include <nn/types.h>

#include <gfl2/debug/Debug.h>
#include <gfl2/heap/GflHeapBaseLower.h>

namespace gfl2
{
namespace heap
{
    void GflHeapBaseLower::InitializeHeap(void)
    {
        gfl2::debug::GFLassertStop(NULL, 0, NULL);
    }

} // namespace heap
} // namespace gfl2
