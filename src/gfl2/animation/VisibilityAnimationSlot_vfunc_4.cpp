// gfl2::animation::VisibilityAnimationSlot::vfunc_4 @ 0x00373428 (36-byte retail
// span, 0x00373428..0x0037344c).
// Releases the visibility record table the slot allocated in vfunc_3 and clears
// the member, so a second call is a no-op.
//
// Image symbol: _ZN4gfl29animation23VisibilityAnimationSlot7vfunc_4Ev
#include <gfl2/animation/VisibilityAnimationSlot.h>

void gfl2::animation::VisibilityAnimationSlot::vfunc_4()
{
    if (ppVisibilityData != NULL)
    {
        delete[] ppVisibilityData;
        ppVisibilityData = NULL;
    }
}
