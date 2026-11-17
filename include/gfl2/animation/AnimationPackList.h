#ifndef MOMIJIS_GFL2_ANIMATION_ANIMATIONPACKLIST_H
#define MOMIJIS_GFL2_ANIMATION_ANIMATIONPACKLIST_H

#include <nn/types.h>

// gfl2::animation::AnimationPackList (Ghidra struct /gfl2/animation/AnimationPackList), 0x8 bytes, not polymorphic.
class CtrHeapBase;
class IGLAllocator;

namespace gfl2
{
namespace animation
{
class AnimationPackList
{
public:
    void LoadData(u8, IGLAllocator * param_2, CtrHeapBase * param_3, s8 * param_4); // 0x00368bc0
    void Initialize(CtrHeapBase * param_1, u8);  // 0x0036a42c
    void GetResourceNode(u8, u8);                // 0x0036a4f0
    void Finalize(void);                         // 0x0036a64c
    void UnloadAll(void);                        // 0x0036a6c8

private:
    u8 m_unk0[0x4];                              // 0x0
    u32 m_unk4;                                  // 0x4
};

typedef char __size_check_AnimationPackList[(sizeof(AnimationPackList) == 0x8) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_ANIMATION_ANIMATIONPACKLIST_H
