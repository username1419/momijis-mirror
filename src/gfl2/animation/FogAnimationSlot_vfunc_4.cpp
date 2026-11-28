// gfl2::animation::FogAnimationSlot::vfunc_4 @ 0x003690c8 (56-byte retail span,
// 0x003690c8..0x00369100; vtable slot 4).
// Releases the four fog animation groups vfunc_3 allocated and clears each
// pointer, so a second call has nothing to free.
//
// Image symbol: _ZN4gfl29animation16FogAnimationSlot7vfunc_4Ev
//
// Lane: cpp. The counted loop and the null test compile to retail's four
// instructions per group.
#include <gfl2/animation/FogAnimationSlot.h>

namespace gfl2
{
namespace animation
{
    void FogAnimationSlot::vfunc_4()
    {
        for (u32 i = 0; i < 4; i++)
        {
            if (aAnims[i] != NULL)
            {
                delete aAnims[i];
                aAnims[i] = NULL;
            }
        }
    }
} // namespace animation
} // namespace gfl2
