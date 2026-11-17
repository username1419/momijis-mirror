#ifndef MOMIJIS_GFL2_ANIMATION_ANIMATIONCONTROLLER_H
#define MOMIJIS_GFL2_ANIMATION_ANIMATIONCONTROLLER_H

#include <nn/types.h>

// gfl2::animation::AnimationController (Ghidra struct /gfl2/animation/AnimationController), 0x154 bytes, not polymorphic.
class CtrHeapBase;
class ModelInstanceNode;
enum AnimationBit;

namespace gfl2
{
namespace animation
{
class AnimationController
{
public:
    void Initialize(CtrHeapBase * param_1, ModelInstanceNode * param_2);  // 0x0036da24
    void GetJointSlot(u32 param_1);                                       // 0x0036db44
    void GetMaterialSlot(u32 param_1);                                    // 0x0036dd60
    void GetVisibilitySlot(u32 param_1);                                  // 0x0036ded0
    void Update(f32 param_1, AnimationBit param_2);                       // 0x0036f258
    void Finalize(void);                                                  // 0x0036f5c0

private:
    CtrHeapBase * m_unk0;                                                 // 0x0
    ModelInstanceNode * m_unk4;                                           // 0x4
    u8 m_unk8[0x30];                                                      // 0x8
    u32 m_unk38;                                                          // 0x38
    u8 m_unk3C[0x30];                                                     // 0x3c
    u32 m_unk6c;                                                          // 0x6c
    u8 m_unk70[0x44];                                                     // 0x70
    u32 m_unkb4;                                                          // 0xb4
    u8 m_unkB8[0x30];                                                     // 0xb8
    u32 m_unke8;                                                          // 0xe8
    u8 m_unkEC[0x30];                                                     // 0xec
    u32 m_unk11c;                                                         // 0x11c
    u8 m_unk120[0x30];                                                    // 0x120
    u32 m_unk150;                                                         // 0x150
};

typedef char __size_check_AnimationController[(sizeof(AnimationController) == 0x154) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_ANIMATION_ANIMATIONCONTROLLER_H
