#ifndef MOMIJIS_REGULATION_H
#define MOMIJIS_REGULATION_H

#include <nn/types.h>

namespace gfl2
{
    namespace heap
    {
        class CtrHeapBase;
    }
}

// Base class of the regulation tables (Regulation, PokeRegulation).
// vtable @ 0x0063d81c (vptr 0x0063d824)
class Regulation
{
protected:
    gfl2::heap::CtrHeapBase* m_pHeap;  // 0x4
    void* m_pData;                     // 0x8, freed with GflHeapFreeMemoryBlock
    u32 m_unkC;                        // 0xc
    u32 m_unk10;                       // 0x10

public:
    Regulation(gfl2::heap::CtrHeapBase* pHeap);
    virtual ~Regulation();
};

#endif // MOMIJIS_REGULATION_H
