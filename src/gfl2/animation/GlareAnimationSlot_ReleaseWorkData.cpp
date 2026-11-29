// gfl2::animation::GlareAnimationSlot::ReleaseWorkData @ 0x0036ac40 (36-byte retail span, 0x0036ac40..0x0036ac64).
// Releases the glare work block the slot owns: it deletes the block at +0x34 and
// clears the pointer, so a second call has nothing to free.
//
// Image symbol: _ZN4gfl29animation18GlareAnimationSlot7ReleaseWorkDataEv
//
// Retail's name for the slot is ReleaseWorkData; the image pins the vfunc_4
// spelling, so the header declares that name.
#include <gfl2/animation/GlareAnimationSlot.h>

void gfl2::animation::GlareAnimationSlot::ReleaseWorkData()
{
    if (pGlareAnim != NULL)
    {
        delete pGlareAnim;
        pGlareAnim = NULL;
    }
}
