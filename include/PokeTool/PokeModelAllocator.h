#ifndef MOMIJIS_POKETOOL_POKEMODELALLOCATOR_H
#define MOMIJIS_POKETOOL_POKEMODELALLOCATOR_H

// PokeTool::PokeModelAllocator (typeinfo 0x00627aac, vtable 0x0064cf58), a
// gfl2::util::GLHeapAllocator (gfl2::gfx::IGLAllocator). Slots 2..4 are the
// GLHeapAllocator ones; the class adds a bump allocator over the block at +0x8
// and a slot +0x14 forwarder.
//   +0x00 ~PokeModelAllocator complete  0x00444128  GLHeapAllocator::D1
//   +0x04 ~PokeModelAllocator deleting  0x00444118
//   +0x08 vfunc_2 (inherited)           0x0034fbc4  GLHeapAllocator, already ported
//   +0x0c vfunc_3 (inherited)           0x00363b6c  GLHeapAllocator, already ported
//   +0x10 vfunc_4 (inherited)           0x00363b58  GLHeapAllocator, already ported
//   +0x14 vfunc_5                       0x00444098  forwards to slot +0x18
//   +0x18 vfunc_6                       0x004440ac  bump allocate
//   +0x1c vfunc_7                       0x00444094  empty
namespace PokeTool
{
    class PokeModelAllocator
    {
    public:
        virtual ~PokeModelAllocator();  // +0x00 complete, +0x04 deleting
        virtual void vfunc_2();         // +0x08 (inherited)
        virtual void vfunc_3();         // +0x0c (inherited)
        virtual void vfunc_4();         // +0x10 (inherited)
        virtual void vfunc_5(void* pArg, void* pArg2, void* pArg3);  // +0x14
        virtual void* vfunc_6(int nSize);                            // +0x18
        virtual void vfunc_7();                                      // +0x1c
    };
}

#endif // MOMIJIS_POKETOOL_POKEMODELALLOCATOR_H
