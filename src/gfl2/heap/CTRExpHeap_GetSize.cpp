// gfl2::heap::CTRExpHeap vtable slot 9: forwards to slot 4 (GetSize) of the
// inner nn::fnd heap and returns its result.
#include <gfl2/heap/CtrExpHeap.h>

s32 gfl2::heap::CTRExpHeap::GetSize()
{
    nn::fnd::ExpHeapBaseVtbl* pInnerVtbl = *reinterpret_cast<nn::fnd::ExpHeapBaseVtbl**>(startHeapInner);
    return pInnerVtbl->pGetSize(startHeapInner);
}
