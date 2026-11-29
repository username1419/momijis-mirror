// gfl2::animation::GlareAnimationSlot::IsResourceValid @ 0x004b7fcc (28-byte retail span,
// 0x004b7fcc..0x004b7fe8).
// Reports whether the slot owns a glare resource: the animation resource node at
// +0x2c must exist and carry the glare block at +0x58. GlareAnimationSlot.h
// models only the work block, so the resource node is read through a local view.
//
// Image symbol: _ZN4gfl29animation18GlareAnimationSlot7IsResourceValidEv
#include <gfl2/animation/GlareAnimationSlot.h>

namespace
{
// The animation resource node, up to the glare block pointer.
struct GlareResourceNodeView
{
    u8 m_unk00[0x58]; // 0x00
    void* pGlare;     // 0x58
};

// GlareAnimationSlot up to AnimationSlotBase's resource node pointer.
struct GlareAnimationSlotView
{
    u8 m_unk00[0x2c];            // 0x00
    GlareResourceNodeView* pRes; // 0x2c
};
} // namespace

extern "C" bool _ZN4gfl29animation18GlareAnimationSlot7IsResourceValidEv(GlareAnimationSlotView* pThis)
{
    if (pThis->pRes == NULL)
    {
        return false;
    }
    return pThis->pRes->pGlare != NULL;
}
