#ifndef MOMIJIS_POKETOOL_POKEMODELALLOCATOR_H
#define MOMIJIS_POKETOOL_POKEMODELALLOCATOR_H

#include <nn/types.h>
#include <gfl2/util/GLHeapAllocator.h>

// PokeTool::PokeModelAllocator (typeinfo 0x00627aac, vtable 0x0064cf58, vptr
// 0x0064cf60), 0x14 bytes. Base chain:
// gfl2::util::GLHeapAllocator -> gfl2::gfx::IGLAllocator.
// A bump allocator over the block recorded at +0x08: it keeps the GLHeapAllocator
// heap slots (+0x08..+0x10) and replaces the three request slots with its own.
//   +0x00 ~PokeModelAllocator complete  0x00444128  tails to GLHeapAllocator::D1
//   +0x04 ~PokeModelAllocator deleting  0x00444118
//   +0x08 Alloc         inherited GLHeapAllocator 0x0034fbc4
//   +0x0c AllocAligned  inherited GLHeapAllocator 0x00363b6c
//   +0x10 Free          inherited GLHeapAllocator 0x00363b58
//   +0x14 AllocFormat   0x00444098  forwards to AllocSize (pinned as ...vfunc_5Ev)
//   +0x18 AllocSize     0x004440ac  bump allocate (pinned as ...vfunc_6Ev)
//   +0x1c vfunc_7       0x00444094  empty (pinned as ...vfunc_7Ev)
namespace PokeTool
{
    class PokeModelAllocator : public gfl2::util::GLHeapAllocator
    {
    public:
        virtual ~PokeModelAllocator();                               // +0x00 / +0x04
        virtual void* AllocFormat(u32 type, u32 size, u32 alignment); // +0x14
        virtual void* AllocSize(u32 size, u32 alignment);             // +0x18
        virtual void vfunc_7();                                       // +0x1c

    private:
        // vptr at +0x0, GLHeapAllocator::heapBase at +0x4 (not written by the
        // ported functions)
        void* pBase;   // 0x8
        u32 dwOffset;  // 0xc
        u32 dwLimit;   // 0x10
    };

    typedef char __size_check_PokeModelAllocator[(sizeof(PokeModelAllocator) == 0x14) ? 1 : -1];
}

#endif // MOMIJIS_POKETOOL_POKEMODELALLOCATOR_H
