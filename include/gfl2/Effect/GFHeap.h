#ifndef MOMIJIS_GFL2_EFFECT_GFHEAP_H
#define MOMIJIS_GFL2_EFFECT_GFHEAP_H

#include <nn/types.h>
#include <gfl2/heap/CtrHeapBase.h>

// gfl2::Effect::GFHeap: the effect library's allocation interface. Retail's
// implementation is two slots that forward to the gfl2::heap leaves with the
// heap base kept at +0x4, so the object holds nothing but the vptr and that
// pointer. The destructor (retail +0x00/+0x04) is declared first, so it is the
// class's key function and this tree never emits the vtable.
//
// typeinfo 0x006263f4, vtable 0x00649500: +0x00 ~GFHeap (complete) 0x00366738,
// +0x04 ~GFHeap (deleting) 0x00366734, +0x08 vfunc_2, +0x0c vfunc_3.
namespace gfl2
{
namespace Effect
{
class GFHeap
{
public:
    virtual ~GFHeap();                                   // +0x00 0x00366708
    virtual void* vfunc_2(u32 size, u32 alignment);       // +0x08 0x0036672c AllocAligned
    virtual void vfunc_3(void* pBlock);                   // +0x0c 0x0036671c Free

private:
    // vptr at +0x0
    heap::CtrHeapBase* pHeapBase; // 0x4 the heap both slots drive
};
} // namespace Effect
} // namespace gfl2

#endif // MOMIJIS_GFL2_EFFECT_GFHEAP_H
