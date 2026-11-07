// gfl2::heap::CTRExpHeap vtable slot 9: forwards to slot 4 of the inner
// nn::fnd heap.
#include <gfl2/heap/CtrExpHeap.h>

s32 gfl2::heap::CTRExpHeap::vfunc_9()
{
    typedef s32 (*Slot)(nn::fnd::ExpHeapBase*);
    nn::fnd::ExpHeapBase* inner = startHeapInner;
    ((Slot)((void**)*(void**)inner)[4])(inner);
}
