#ifndef MOMIJIS_GFL2_HEAP_NWALLOCATOR_H
#define MOMIJIS_GFL2_HEAP_NWALLOCATOR_H

#include <nn/types.h>

// gfl2::heap::NwAllocator (RTTI index 1512, typeinfo 0x00626250), 0xc bytes.
// Base chain: nw::os::IAllocator
// vtables: 0x006491d8
// Ghidra struct extent 0x9, alignment 4.
namespace gfl2
{
namespace heap
{
struct CtrHeapBase;

class NwAllocator
{
public:
    NwAllocator(CtrHeapBase * pHeap);            // +0x00 0x0036061c
    virtual ~NwAllocator();                      // +0x00 0x0036063c _ZN4gfl24heap11NwAllocatorD1Ev
    virtual void * HeapAllocMemoryBlockAlign(u8, u8); // +0x08 0x003605fc _ZN4gfl24heap11NwAllocator25HeapAllocMemoryBlockAlignEji
    virtual void HeapFreeMemoryBlock(void * p);  // +0x0c 0x003605f4 _ZN4gfl24heap11NwAllocator19HeapFreeMemoryBlockEPv

private:
    // vptr at +0x0
    CtrHeapBase * heap;    // 0x4
    u8 m_unk8[0x4];                              // 0x8
};

typedef char __size_check_NwAllocator[(sizeof(NwAllocator) == 0xc) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_HEAP_NWALLOCATOR_H
