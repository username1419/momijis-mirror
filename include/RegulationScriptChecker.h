#ifndef MOMIJIS_REGULATIONSCRIPTCHECKER_H
#define MOMIJIS_REGULATIONSCRIPTCHECKER_H

#include <nn/types.h>

namespace gfl2
{
    namespace heap
    {
        class CtrHeapBase;
    }
}

// Script checker for the regulation tables (typeinfo 0x00621744, vtable
// 0x0063d8e0). Only a virtual destructor; the checker publishes itself through
// the global pointer at 0x0066f3b8. It embeds a pml::PokeParty (0x1c bytes).
class RegulationScriptChecker
{
    gfl2::heap::CtrHeapBase* m_pHeap; // 0x4
    void* m_pUnk8;                    // 0x8, deleted through its virtual dtor
    void* m_pUnkC;                    // 0xc, deleted with operator delete[]
    bool m_bEnable;                   // 0x10
    bool m_bReady;                    // 0x11
    u8 m_unk12[0x6];                  // 0x12
    void* m_pUnk18;                   // 0x18
    u16 m_unk1C;                      // 0x1c
    u8 m_party[0x1c];                 // 0x20, pml::PokeParty

public:
    RegulationScriptChecker(gfl2::heap::CtrHeapBase* pHeap);
    virtual ~RegulationScriptChecker();
};

#endif // MOMIJIS_REGULATIONSCRIPTCHECKER_H
