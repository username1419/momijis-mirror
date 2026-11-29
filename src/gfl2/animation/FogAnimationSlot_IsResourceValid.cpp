// gfl2::animation::FogAnimationSlot::IsResourceValid @ 0x004b7f00 (28-byte retail span,
// 0x004b7f00..0x004b7f1c).
// Answers whether the slot has a fog animation to apply: the animation resource
// node it holds must exist and its fog track word must be present. The
// controller asks before running the fog track for the frame.
//
// Image symbol: _ZN4gfl29animation16FogAnimationSlot7IsResourceValidEv
//
// Retail's name for the slot is IsResourceValid; the image pins the vfunc_2
// spelling, so the header declares that name.
#include <gfl2/animation/FogAnimationSlot.h>

bool gfl2::animation::FogAnimationSlot::IsResourceValid()
{
    ResourceNode* pResourceNode = m_unk2c;
    if (pResourceNode == NULL)
    {
        return false;
    }
    return pResourceNode->pFog != NULL;
}
