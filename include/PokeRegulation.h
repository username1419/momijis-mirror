#ifndef MOMIJIS_POKEREGULATION_H
#define MOMIJIS_POKEREGULATION_H

#include <nn/types.h>

namespace gfl2
{
    namespace heap
    {
        class CtrHeapBase;
    }
}

// Regulation table class (typeinfo 0x0062171c, vtable 0x0063d82c).
// Independent of Regulation: no RTTI base, same 0x14-byte layout prefix.
class PokeRegulation
{
protected:
    gfl2::heap::CtrHeapBase* m_pHeap; // 0x4
    void* m_pData;                    // 0x8
    u32 m_unkC;                       // 0xc
    u32 m_unk10;                      // 0x10

public:
    PokeRegulation(gfl2::heap::CtrHeapBase* pHeap);
    virtual ~PokeRegulation();
};

#endif // MOMIJIS_POKEREGULATION_H
