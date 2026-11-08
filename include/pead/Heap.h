#ifndef MOMIJIS_PEAD_HEAP_H
#define MOMIJIS_PEAD_HEAP_H

#include <nn/types.h>
#include <pead/IDisposer.h>

// pead::Heap (typeinfo 0x0062661c, vtable 0x006499f4) : pead::IDisposer,
// pead::INamable, pead::hostio::Reflexible. Abstract heap interface; the
// embedded pead::CriticalSection lives at +0x50 and is destroyed by ~Heap.
// Only the destructor is declared here: the remaining virtuals are asm-only
// ports documented in <pead/ExpHeap.h> and the individual src/pead/*.cpp files.
//   +0x00 ~Heap                     0x0037a1ec
//   +0x04 deleting variant          0x0037a1c8
//   +0x08 isOfType(RuntimeTypeInfo) 0x004b8724   (Derive<Heap> singleton test)
//   +0x0c getRuntimeTypeInfo        0x004b86d8   (returns 0x006a3bd4)
//   +0x10..0x4c 16 pure virtuals    __cxa_pure_virtual
//   +0x50 no-op                     0x004b8780
//   +0x54 no-op (returns this)      0x00379dcc
namespace pead
{
    class Heap : public IDisposer
    {
    public:
        virtual ~Heap();
        virtual void vfunc_20();      // 0x50 no-op
        virtual void vfunc_21();      // 0x54 no-op

    protected:
        u8 m_unk08[0x10];             // 0x08, base pead::IDisposer covers 0x0..0x8
        u32 m_sizeLeft18;             // 0x18, heap size left (vfunc_11)
        u32 m_freeSize1c;             // 0x1c, heap free size (vfunc_13)
        u8 m_unk20[0x30];             // 0x20
        u8 m_criticalSection50[0x1c]; // 0x50, pead::CriticalSection (flags at +0x6c)
    };
}

#endif // MOMIJIS_PEAD_HEAP_H
