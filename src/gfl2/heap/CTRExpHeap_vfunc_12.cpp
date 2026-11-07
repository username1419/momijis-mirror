// gfl2::heap::CTRExpHeap vtable slot 12: forwards to slot 3 of the inner
// nn::fnd heap.
#include <gfl2/heap/CtrExpHeap.h>

s32 gfl2::heap::CTRExpHeap::vfunc_12()
{
    typedef s32 (*Slot)(nn::fnd::ExpHeapBase*);
    nn::fnd::ExpHeapBase* inner = startHeapInner;
    ((Slot)((void**)*(void**)inner)[3])(inner);
}
