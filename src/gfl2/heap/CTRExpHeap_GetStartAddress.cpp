// gfl2::heap::CTRExpHeap vtable slot 12: forwards to slot 3 (GetStartAddress)
// of the inner nn::fnd heap and returns its result.
#include <gfl2/heap/CtrExpHeap.h>

s32 gfl2::heap::CTRExpHeap::GetStartAddress()
{
    nn::fnd::ExpHeapBaseVtbl* pInnerVtbl = *reinterpret_cast<nn::fnd::ExpHeapBaseVtbl**>(startHeapInner);
    return reinterpret_cast<s32>(pInnerVtbl->pGetStartAddress(startHeapInner));
}
