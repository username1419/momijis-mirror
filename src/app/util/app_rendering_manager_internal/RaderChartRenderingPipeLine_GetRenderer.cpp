// app::util::app_rendering_manager_internal::RaderChartRenderingPipeLine::GetRenderer @ 0x00316920
// (20-byte retail span, 0x00316920..0x00316934).
// Hands the rendering manager the radar-chart render path while the path counter
// at +0x84 is still zero, and NULL once the single path has been taken.
//
// Image symbol: _ZN3app4util30app_rendering_manager_internal27RaderChartRenderingPipeLine7GetRendererEv
#include <app/util/app_rendering_manager_internal/RaderChartRenderingPipeLine.h>

void* app::util::app_rendering_manager_internal::RaderChartRenderingPipeLine::GetRenderer()
{
    if (nUnk84 == 0)
    {
        return pUnk80;
    }
    return NULL;
}
