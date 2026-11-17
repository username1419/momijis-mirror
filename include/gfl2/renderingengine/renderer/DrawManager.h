#ifndef MOMIJIS_GFL2_RENDERINGENGINE_RENDERER_DRAWMANAGER_H
#define MOMIJIS_GFL2_RENDERINGENGINE_RENDERER_DRAWMANAGER_H

#include <nn/types.h>

// gfl2::renderingengine::renderer::DrawManager (RTTI index 1355, typeinfo 0x00625b68), 0x1c0 bytes.
// Base chain: gfl2::gfx::GLMemory
// vtables: 0x00648370
// Ghidra struct extent 0x1bd, alignment 4.
class DrawEnvNode;

namespace gfl2
{
namespace renderingengine
{
namespace renderer
{
class DrawManager
{
public:
    virtual ~DrawManager();                      // +0x00 0x0033dcec _ZN4gfl215renderingengine8renderer11DrawManagerD1Ev
    void AddDrawEnv(DrawEnvNode * param_1);      // 0x0033c264
    void RemoveDrawEnv(DrawEnvNode * param_1);   // 0x0033c340
    void ViewSpaceRenderEnable(s32 param_1);        // 0x0033c598
    void Draw(s32 param_1);                         // 0x0033cbc4
    void Update(void);                           // 0x0033cf40

private:
    // vptr at +0x0
    u8 m_unk4[0x8];                              // 0x4
    u8 m_unkc[0x14];                             // 0xc
    u8 m_unk20[0x10];                            // 0x20
    s32 * m_unk30;                               // 0x30
    u8 m_unk34[0x18];                            // 0x34
    u8 m_unk4c[0x10];                            // 0x4c
    DrawEnvNode * m_unk5c;                       // 0x5c
    u8 m_unk60[0xc];                             // 0x60
    s32 * m_unk6c;                               // 0x6c
    u32 m_unk70;                                 // 0x70
    s32 * m_unk74;                               // 0x74
    u8 m_unk78[0xbc];                            // 0x78
    u32 m_unk134;                                // 0x134
    u8 m_unk138[0xc];                            // 0x138
    s32 m_unk144;                                // 0x144
    u8 m_unk148[0x74];                           // 0x148
    u8 m_unk1bc;                                 // 0x1bc
    u8 m_unk1bd[0x3];                            // 0x1bd
};

typedef char __size_check_DrawManager[(sizeof(DrawManager) == 0x1c0) ? 1 : -1];
}
}
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_RENDERER_DRAWMANAGER_H
