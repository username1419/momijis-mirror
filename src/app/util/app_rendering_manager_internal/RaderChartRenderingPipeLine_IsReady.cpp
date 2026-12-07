// app::util::app_rendering_manager_internal::RaderChartRenderingPipeLine::IsReady @ 0x00316950
// (16-byte retail span, 0x00316950..0x00316960).
// Answers the pipeline's readiness query: clears the flag word at +0x84 and
// reports the pipeline as ready. The class has no header in this tree, so the
// body reads the one word this slot touches through a local view.
//
// Image symbol: _ZN3app4util30app_rendering_manager_internal27RaderChartRenderingPipeLine7IsReadyEPN7GameSys14AppInit_UnkownE
#include <nn/types.h>

namespace
{
// The pipeline header up to the flag word this slot reports on.
struct RaderChartRenderingPipeLineView
{
    u8 m_unk00[0x84]; // 0x00
    u32 dwUnk84;      // 0x84 readiness flag, cleared on every query
};
} // namespace

extern "C" s32 _ZN3app4util30app_rendering_manager_internal27RaderChartRenderingPipeLine7IsReadyEv(
    RaderChartRenderingPipeLineView* pThis)
{
    pThis->dwUnk84 = 0;
    return 1;
}
