// Deleting destructor (vtable slot 1). Separate TU: one .emb_text per TU under
// a :gdef: pin.
// C++ equivalent: run the non-deleting destructor, then
//   operator delete(this);
#include <FullPowerEffectRenderPath1.h>

extern "C"
{
__asm void _ZN26FullPowerEffectRenderPath1D0Ev()
{
    IMPORT _ZN26FullPowerEffectRenderPath1D1Ev
    IMPORT func_00301810
    push {r4, lr}
    bl _ZN26FullPowerEffectRenderPath1D1Ev
    pop {r4, lr}
    b func_00301810
}
}
