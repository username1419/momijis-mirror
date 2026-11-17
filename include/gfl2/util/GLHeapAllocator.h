#ifndef MOMIJIS_GFL2_UTIL_GLHEAPALLOCATOR_H
#define MOMIJIS_GFL2_UTIL_GLHEAPALLOCATOR_H

#include <nn/types.h>
#include <gfl2/gfx/IGLAllocator.h>

// gfl2::util::GLHeapAllocator (RTTI index 1521, typeinfo 0x006262a8), 0x8 bytes.
// The only direct implementation of gfl2::gfx::IGLAllocator in code.bin: it
// answers the interface's six request slots from the single heap at +0x4.
// Base chain: gfl2::gfx::IGLAllocator (typeinfo 0x00625ee4).
// vtable 0x00649334 (typeinfo word 0x006262a8), vptr 0x0064933c:
//   +0x00 ~GLHeapAllocator complete  0x00363b90  empty
//   +0x04 ~GLHeapAllocator deleting  0x00363b88  operator delete
//   +0x08 Alloc(size)                0x0034fbc4  re-dispatch AllocAligned(size, 4)
//   +0x0c AllocAligned(size, align)  0x00363b6c  GflHeapAllocMemoryBlockAlign(heap, ...)
//   +0x10 Free(p)                    0x00363b58  GflHeapFreeMemoryBlock(p)
//   +0x14 AllocFormat(...)           0x0034fbbc  returns 0
//   +0x18 AllocSize(...)             0x00363b60  returns 0
//   +0x1c vfunc_7()                  0x00363b50  empty
// The child classes reuse these entry addresses for the slots they leave alone:
// 0x0034fbc4 / 0x00363b6c / 0x00363b58 appear verbatim in their tables.
namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}

namespace util
{
class GLHeapAllocator : public gfx::IGLAllocator
{
public:
    GLHeapAllocator(heap::CtrHeapBase * pHeapBase);      // 0x00363b74
    virtual ~GLHeapAllocator();                          // +0x00 / +0x04
    virtual void* Alloc(u32 size);                       // +0x08 0x0034fbc4 (...5AllocEj)
    virtual void* AllocAligned(u32 size, u32 alignment); // +0x0c 0x00363b6c (...12AllocAlignedEjj)
    virtual void Free(void* pBlock);                     // +0x10 0x00363b58 (...4FreeEPv)
    virtual void* AllocFormat(u32 format, u32 size, u32 alignment); // +0x14 0x0034fbbc (...11AllocFormatEjjj)
    virtual void* AllocSize(u32 size, u32 alignment);    // +0x18 0x00363b60 (...9AllocSizeEjj)
    virtual void vfunc_7();                              // +0x1c 0x00363b50 (...7vfunc_7Ev)

private:
    // vptr at +0x0
    heap::CtrHeapBase * heapBase;    // 0x4
};

typedef char __size_check_GLHeapAllocator[(sizeof(GLHeapAllocator) == 0x8) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UTIL_GLHEAPALLOCATOR_H
