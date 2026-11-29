// app::util::app_rendering_manager_internal::EffectRenderingPipeLine::GetRenderTarget @
// 0x00315d00 (20-byte retail span, 0x00315d00..0x00315d14).
//
// Hands the effect pass its output block at +0x80 while the call counter at
// +0x8c is still zero, and answers null once the pipeline has been used, which
// is how the renderer keeps the first pass separate.
//
// Image symbol: _ZN3app4util30app_rendering_manager_internal23EffectRenderingPipeLine7GetRenderTargetEv
#include <app/util/app_rendering_manager_internal/EffectRenderingPipeLine.h>

void* app::util::app_rendering_manager_internal::EffectRenderingPipeLine::GetRenderTarget()
{
    if (nUnk8c != 0)
    {
        return NULL;
    }
    return m_unk80;
}
