#ifndef MOMIJIS_GFL2_ANIMATION_DRAWENVANIMATIONCONTROLLER_H
#define MOMIJIS_GFL2_ANIMATION_DRAWENVANIMATIONCONTROLLER_H

#include <nn/types.h>

// gfl2::animation::DrawEnvAnimationController (Ghidra struct /gfl2/animation/DrawEnvAnimationController), 0x1e8 bytes, not polymorphic.
class CtrHeapBase;
class DrawEnvNode;
enum SlotType;

namespace gfl2
{
namespace animation
{
class DrawEnvAnimationController
{
public:
    void GetFogSlot(u32 param_1, SlotType param_2);                 // 0x00373614
    void Initialize(CtrHeapBase * param_1, DrawEnvNode * param_2);  // 0x003736ec
    void GetLightSlot(u32 param_1, SlotType param_2);               // 0x003738ec
    void Update(void);                                              // 0x00373d64
    void Finalize(void);                                            // 0x00374a74

private:
    CtrHeapBase * m_unk0;                                           // 0x0
    DrawEnvNode * m_unk4;                                           // 0x4
    u8 m_unk8[0x68];                                                // 0x8
    u8 m_unk70[0x78];                                               // 0x70
    u32 m_unke8;                                                    // 0xe8
    f32 m_unkec;                                                    // 0xec
    f32 m_unkf0;                                                    // 0xf0
    u8 m_unkf4[0x6c];                                               // 0xf4
    u32 m_unk160;                                                   // 0x160
    f32 m_unk164;                                                   // 0x164
    f32 m_unk168;                                                   // 0x168
    u8 m_unk16c[0x6c];                                              // 0x16c
    u32 m_unk1d8;                                                   // 0x1d8
    f32 m_unk1dc;                                                   // 0x1dc
    f32 m_unk1e0;                                                   // 0x1e0
    f32 m_unk1e4;                                                   // 0x1e4
};

typedef char __size_check_DrawEnvAnimationController[(sizeof(DrawEnvAnimationController) == 0x1e8) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_ANIMATION_DRAWENVANIMATIONCONTROLLER_H
