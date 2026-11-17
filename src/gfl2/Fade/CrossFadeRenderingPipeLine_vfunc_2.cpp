// gfl2::Fade::CrossFadeRenderingPipeLine::vfunc_2 @ 0x0035fc30 (16-byte retail
// span, 0x0035fc30..0x0035fc40; vtable 0x006490c4 slot 4).
// Clears the Begin counter and reports that the pipeline accepted the frame.
//
// Image symbol: _ZN4gfl24Fade26CrossFadeRenderingPipeLine7vfunc_2Ev
//
// Lane: cpp. The store and the `return true` compile to retail's four
// instructions.
#include <gfl2/Fade/CrossFadeRenderingPipeLine.h>

namespace gfl2
{
namespace Fade
{
    bool CrossFadeRenderingPipeLine::vfunc_2()
    {
        dwBeginCount = 0;
        return true;
    }
} // namespace Fade
} // namespace gfl2
