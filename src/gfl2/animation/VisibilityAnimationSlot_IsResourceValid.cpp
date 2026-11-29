// gfl2::animation::VisibilityAnimationSlot::IsResourceValid @ 0x004b8298 (28-byte retail span, 0x004b8298..0x004b82b4).
// Answers whether the slot has a visibility animation to apply: the animation
// resource node it holds must exist and its visibility table must be present.
// The controller asks before running the visibility track for the frame.
//
// Image symbol: _ZN4gfl29animation23VisibilityAnimationSlot7IsResourceValidEv
//
// Retail's name for the slot is IsResourceValid; the image pins the vfunc_2
// spelling, so the header declares that name.
#include <gfl2/animation/VisibilityAnimationSlot.h>

bool gfl2::animation::VisibilityAnimationSlot::IsResourceValid()
{
    ResourceNode* pResourceNode = m_unk2c;
    if (pResourceNode == NULL)
    {
        return false;
    }
    return pResourceNode->pVisibility != NULL;
}
