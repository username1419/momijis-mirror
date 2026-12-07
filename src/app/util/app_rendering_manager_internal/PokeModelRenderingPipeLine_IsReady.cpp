// app::util::app_rendering_manager_internal::PokeModelRenderingPipeLine::IsReady @ 0x0031647c
// (16-byte retail span, 0x0031647c..0x0031648c).
// Clears the render-path count the poke-model pipeline keeps at +0x84 and
// reports success, which is how the rendering manager sees a finished pass.
//
// Image symbol: _ZN3app4util30app_rendering_manager_internal26PokeModelRenderingPipeLine7IsReadyEPN7GameSys14AppInit_UnkownE
#include <app/util/app_rendering_manager_internal/PokeModelRenderingPipeLine.h>

bool app::util::app_rendering_manager_internal::PokeModelRenderingPipeLine::IsReady()
{
    nUnk84 = 0;
    return true;
}
