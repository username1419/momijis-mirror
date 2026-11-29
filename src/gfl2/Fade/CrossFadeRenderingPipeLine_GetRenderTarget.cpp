// gfl2::Fade::CrossFadeRenderingPipeLine::GetRenderTarget @ 0x0035fc00 (20-byte retail
// span, 0x0035fc00..0x0035fc14; vtable 0x006490c4 slot 2).
// Returns the cached render target while no Begin call has been counted, and a
// null path otherwise.
//
// Image symbol: _ZN4gfl24Fade26CrossFadeRenderingPipeLine7GetRenderTargetEv
//
// Lane: cpp. The counter test if-converts to retail's `ldreq`/`movne` pair.
#include <gfl2/Fade/CrossFadeRenderingPipeLine.h>

namespace gfl2
{
namespace Fade
{
    void* CrossFadeRenderingPipeLine::GetRenderTarget()
    {
        if (dwBeginCount == 0)
        {
            return pRenderTarget;
        }
        return NULL;
    }
} // namespace Fade
} // namespace gfl2
