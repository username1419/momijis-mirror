// gfl2::Fade::CrossFadeRenderingPipeLine::vfunc_4 @ 0x0035fc14 (28-byte retail span, 0x0035fc14..0x0035fc30).
// Counts the Begin calls on the fade pipeline and reports whether this one is a
// repeat: the first Begin of a transition returns false, every later one true.
// The pipeline uses that answer to decide whether the fade targets still have to
// be set up for the frame.
//
// Image symbol: _ZN4gfl24Fade26CrossFadeRenderingPipeLine7vfunc_4Ev
//
// Retail's name for the slot is Begin; the image pins the vfunc_4 spelling, so
// the header declares that name.
#include <gfl2/Fade/CrossFadeRenderingPipeLine.h>

bool gfl2::Fade::CrossFadeRenderingPipeLine::vfunc_4()
{
    s32 beginCount = ++dwBeginCount;
    if (beginCount == 1)
    {
        return false;
    }
    return true;
}
