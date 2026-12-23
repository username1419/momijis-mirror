#ifndef MOMIJIS_SYSTEM_NIJIALLOCATOR_H
#define MOMIJIS_SYSTEM_NIJIALLOCATOR_H

#include <nn/types.h>
#include <gfl2/heap/Manager.h>
#include <gfl2/util/GLHeapAllocator.h>

// System::nijiAllocator (RTTI index 1818, typeinfo 0x00627240, vtable 0x0064b920,
// vptr 0x0064b928), 0x2c bytes: the 0x8-byte GLHeapAllocator prefix and the
// 0x24-byte descriptor at +0x8. Base chain: gfl2::util::GLHeapAllocator ->
// gfl2::gfx::IGLAllocator.
// The game's GL allocator: it replaces the GLHeapAllocator slots that no longer
// fit once the object owns two VRAM sub-heaps (the NijiMemHeap at +0x08), and
// inherits the rest.
//   +0x00 ~nijiAllocator complete  0x00363b8c  empty (pinned as ...vfunc_0Ev)
//   +0x04 ~nijiAllocator deleting  0x003f722c  operator delete (pinned as ...vfunc_1Ev)
//   +0x08 Alloc         inherited GLHeapAllocator 0x0034fbc4
//   +0x0c AllocAligned  inherited GLHeapAllocator 0x00363b6c
//   +0x10 Free          inherited GLHeapAllocator 0x00363b58
//   +0x14 AllocFormat   0x003f6d30  request dispatch (pinned as ...vfunc_5Ev)
//   +0x18 AllocSize     0x003f6fdc  two-heap allocation (pinned as ...vfunc_6Ev)
//   +0x1c vfunc_7       0x003f6f90  release into either heap (pinned as ...vfunc_7Ev)
namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
} // namespace gfl2

namespace System
{
    // The 0x24-byte heap descriptor both niji allocators embed at +0x08. It is
    // Ghidra's /gfl2/heap/MemHeap; the local name is kept because the ported
    // InitializeVram symbol encodes it (...EPNS_11NijiMemHeapE).
    struct NijiMemHeap : public gfl2::heap::MemHeap
    {
    };

    class nijiAllocator : public gfl2::util::GLHeapAllocator
    {
    public:
        // 0x003f7194. Also used by System::nijiResidentAllocator, which derives
        // from this class and re-runs its base constructor.
        nijiAllocator(gfl2::heap::CtrHeapBase* pHeapBase, int vramControlType, u8 vramMallocMode);
        // One-argument overload imported by CRO modules.
        nijiAllocator(gfl2::heap::CtrHeapBase* pHeapBase);
        virtual ~nijiAllocator();  // +0x00 complete, +0x04 deleting

        // Retail's +0x1c reads the block from r1 (see vfunc_7.cpp); the pin is
        // ...7vfunc_7Ev and no client calls the slot by name, so the declared
        // parameter list stays empty.
        virtual void* AllocFormat(u32 type, u32 size, u32 alignment); // +0x14 0x003f6d30
        virtual void* AllocSize(u32 size, u32 alignment);             // +0x18 0x003f6fdc
        virtual void vfunc_7();                                       // +0x1c 0x003f6f90

        // 0x003f6b1c. Static: retail takes the heap in r0, no `this`.
        static void InitializeFreeLists(gfl2::heap::CtrHeapBase* pHeapBase);

        // The word at +0x2c belongs to nijiResidentAllocator: this class's
        // constructor stops at the descriptor.
        NijiMemHeap m_memHeap;  // +0x08
    };

    typedef char __size_check_nijiAllocator[(sizeof(nijiAllocator) == 0x2c) ? 1 : -1];
}

#endif // MOMIJIS_SYSTEM_NIJIALLOCATOR_H
