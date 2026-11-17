#ifndef MOMIJIS_FULLPOWEREFFECTAURASHADERDRIVER_H
#define MOMIJIS_FULLPOWEREFFECTAURASHADERDRIVER_H

#include <nn/types.h>

// Aura shader driver embedded in the "full power" effect render path at +0x64
// (typeinfo 0x00621794). Primary vtable 0x0063d984 (five slots: destructor pair
// plus three virtuals); secondary vtable 0x0063d9a4 with offset-to-top -8 is the
// polymorphic base interface at +0x8, whose entries are adjustor thunks
// (sub r0, r0, #8) falling through into the primary entries.
class FullPowerEffectAuraShaderDriver
{
    void* m_pAllocator;      // 0x4
    void* m_pInterfaceVtbl;  // 0x8, secondary vptr (interface base at +0x8)
    void* m_pBlock;          // 0xc, freed with GflHeapFreeMemoryBlock
    void* m_pUnk10;          // 0x10, released through its virtual destructor
    void* m_pUnk14;          // 0x14, released through its virtual destructor
    u32 m_unk18;             // 0x18
    u32 m_unk1C;             // 0x1c
    void* m_pRecords;        // 0x20

public:
    FullPowerEffectAuraShaderDriver(void* pAllocator);
    virtual ~FullPowerEffectAuraShaderDriver();
    virtual bool Setup(void* pContext, void* pKey); // slot 2
    virtual void Draw(void* pContext, void* pKey);  // slot 3
    virtual bool End(void* pContext, void* pKey);   // slot 4
};

#endif // MOMIJIS_FULLPOWEREFFECTAURASHADERDRIVER_H
