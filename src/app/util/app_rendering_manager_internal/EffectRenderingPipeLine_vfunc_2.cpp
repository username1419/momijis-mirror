// app::util::app_rendering_manager_internal::EffectRenderingPipeLine::vfunc_2 @ 0x00315d3c
// (16-byte retail span, 0x00315d3c..0x00315d4c).
// Clears the busy word the effect pipeline keeps at +0x8c and reports success,
// which is how the rendering manager sees a finished effect pass.
//
// Image symbol: _ZN3app4util30app_rendering_manager_internal23EffectRenderingPipeLine7vfunc_2Ev
//
// Retail's name for the slot is Reset; the image pins the vfunc_2 spelling, so
// the header declares that name.
#include <app/util/app_rendering_manager_internal/EffectRenderingPipeLine.h>

bool app::util::app_rendering_manager_internal::EffectRenderingPipeLine::vfunc_2()
{
    nUnk8c = 0;
    return true;
}
