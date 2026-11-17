#ifndef MOMIJIS_FULLPOWEREFFECTRENDERPATH1_H
#define MOMIJIS_FULLPOWEREFFECTRENDERPATH1_H

#include <nn/types.h>

// Second "full power" effect render path (typeinfo 0x00621754, vtable
// 0x0063d920).
//
// Layout (0x880 bytes):
//   0x000  primary base gfl2::renderingengine::renderer::RenderingPipeLine
//          ::SceneRenderPath (overrides slots 0..3 and 6, inherits 4, 5, 7, 8, 9)
//   0x038  gfl2::gfx::GLFixedSizeContainer<DrawableNode*> (returned by GetContainer)
//   0x064  FullPowerEffectAuraShaderDriver base
//   0x100  the 32 effect entries described by m_pEntries/m_subCount; every entry
//          owns an array of 0x6c-byte items whose pointers at +0, +8, +0x10,
//          +0x1c and +0x20 are freed with GflHeapFreeMemoryBlock.
class FullPowerEffectRenderPath1
{
public:
    struct Entry
    {
        u8 m_unk0[0x4];                    // 0x0
        void* m_pSubArray;                 // 0x4, array of 0x6c-byte items
        u32 m_subCount;                    // 0x8
        u8 m_unkC[0x30];                   // 0xc
    };

private:
    void* m_pDrawManager;                  // 0x4
    u8 m_reserved0[0x78];                  // 0x8..0x7f
    void* m_pBlock;                        // 0x80
    u8 m_reserved1[0x78];                  // 0x84..0xfb
    u32 m_unkFC;                           // 0xfc
    Entry m_entries[0x20];                 // 0x100

public:
    FullPowerEffectRenderPath1(void* pAllocator);
    virtual ~FullPowerEffectRenderPath1();
    virtual void Update(void* pContext);   // slot 2
    virtual void Execute(void* pContext);  // slot 3
    virtual void* GetContainer();          // slot 6
};

#endif // MOMIJIS_FULLPOWEREFFECTRENDERPATH1_H
