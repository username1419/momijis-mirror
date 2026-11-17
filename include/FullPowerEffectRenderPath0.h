#ifndef MOMIJIS_FULLPOWEREFFECTRENDERPATH0_H
#define MOMIJIS_FULLPOWEREFFECTRENDERPATH0_H

#include <nn/types.h>

// "Full power" effect render path (typeinfo 0x0062174c, vtable 0x0063d8f0).
//
// Layout (0x890 bytes):
//   0x000  primary base gfl2::renderingengine::renderer::RenderingPipeLine
//          ::SceneRenderPath (overrides its slots 0, 1, 3 and 6, inherits 2,
//          4, 5, 7, 8, 9)
//   0x038  gfl2::gfx::GLFixedSizeContainer<DrawableNode*> (returned by GetContainer)
//   0x064  FullPowerEffectRimShaderDriver base (constructed through its ctor)
//   0x090  the 32 effect entries described by m_entryCount / m_pEntries
class FullPowerEffectRenderPath0
{
public:
    // One entry of the effect list; pData is freed with
    // gfl2::heap::GflHeapFreeMemoryBlock in the destructor.
    struct Entry
    {
        u8 m_unk0[0x4];  // 0x0
        void* m_pData;   // 0x4
        u8 m_unk8[0x38]; // 0x8
    };

private:
    void* m_pDrawManager;   // 0x4
    u8 m_reserved[0x78];    // 0x8..0x7f
    u32 m_entryCount;       // 0x80
    Entry* m_pEntries;      // 0x84, points at m_entries
    void* m_pAllocator;     // 0x88, gfl2::gfx::IGLAllocator*
    u32 m_unk8C;            // 0x8c
    Entry m_entries[0x20];  // 0x90

public:
    FullPowerEffectRenderPath0(void* pAllocator);
    virtual ~FullPowerEffectRenderPath0();
    virtual void Execute(void* pContext);   // slot 3
    virtual void* GetContainer();           // slot 6, returns &m_container (this+0x38)
};

#endif // MOMIJIS_FULLPOWEREFFECTRENDERPATH0_H
