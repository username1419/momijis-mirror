#ifndef MOMIJIS_FULLPOWEREFFECTRIMSHADERDRIVER_H
#define MOMIJIS_FULLPOWEREFFECTRIMSHADERDRIVER_H

#include <nn/types.h>

// Rim shader driver embedded in the "full power" effect render paths at +0x64
// (typeinfo 0x00621774). Primary vtable 0x0063d950 (this class's own virtuals);
// secondary vtable 0x0063d968 with offset-to-top -8 belongs to the polymorphic
// base interface at +0x8, whose implementations are adjustor thunks
// (sub r0, r0, #8) that fall through into the primary entries.
//
// Layout (0x24 bytes): the +0x20 record list is shared with the enclosing
// render path (it is that class's m_pEntries).
class FullPowerEffectRimShaderDriver
{
    void* m_pAllocator;      // 0x4
    void* m_pInterfaceVtbl;  // 0x8, secondary vptr (interface base at +0x8)
    u32 m_unkC;              // 0xc
    void* m_pUnk10;          // 0x10, released through its virtual destructor
    void* m_pUnk14;          // 0x14, released through its virtual destructor
    void* m_pUnk18;          // 0x18, released through its virtual destructor
    u32 m_unk1C;             // 0x1c
    void* m_pRecords;        // 0x20, 32 records of 0x40 bytes

public:
    FullPowerEffectRimShaderDriver(void* pAllocator);
    virtual ~FullPowerEffectRimShaderDriver();
    virtual bool Setup(void* pContext, void* pKey); // slot 2
    virtual bool Draw(void* pContext, void* pKey);  // slot 3
    void NoOp();                                    // secondary interface slot 1 (empty)
};

#endif // MOMIJIS_FULLPOWEREFFECTRIMSHADERDRIVER_H
