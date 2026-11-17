#ifndef MOMIJIS_GFL2_ANIMATION_ANIMATIONSLOTBASE_H
#define MOMIJIS_GFL2_ANIMATION_ANIMATIONSLOTBASE_H

#include <nn/types.h>
#include <non_matchings.h>

// The animation resource node AnimationSlotBase points at. Only the per-track
// words the slots in this tree read are modelled; the rest of the node belongs
// to gfl2::renderingengine::scenegraph::resource.
class ResourceNode
{
public:
    u8 m_unk00[0x44];       // 0x00
    UNK_TYPE* pVisibility;  // 0x44 visibility table VisibilityAnimationSlot reads
    u8 m_unk48[0x0c];       // 0x48
    UNK_TYPE* pFog;         // 0x54 fog track data FogAnimationSlot::vfunc_2 tests
};

// gfl2::animation::AnimationSlotBase (RTTI index 1572, typeinfo 0x006264bc), 0x34 bytes.
// vtables: 0x00649660

namespace gfl2
{
namespace animation
{
class AnimationSlotBase
{
public:
    virtual ~AnimationSlotBase();                // +0x00 0x0036ab5c _ZN4gfl29animation17AnimationSlotBaseD1Ev
    // Slot 2 answers a question in r0 (VisibilityAnimationSlot::IsResourceValid
    // returns a bool), so it is declared bool here; the other slots stay void.
    virtual bool vfunc_2();                      // +0x08 0x00103e62 stub
    virtual void vfunc_3();                      // +0x0c 0x00103e62 stub
    virtual void vfunc_4();                      // +0x10 0x00103e62 stub
    virtual void vfunc_5();                      // +0x14 0x00103e62 stub
    void SetAnimationResource(ResourceNode * param_1); // 0x0036a95c

protected:
    // vptr at +0x0
    u8 m_unk4[0x28];                             // 0x4
    ResourceNode * m_unk2c;                      // 0x2c
    ResourceNode * m_unk30;                      // 0x30
};

typedef char __size_check_AnimationSlotBase[(sizeof(AnimationSlotBase) == 0x34) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_ANIMATION_ANIMATIONSLOTBASE_H
