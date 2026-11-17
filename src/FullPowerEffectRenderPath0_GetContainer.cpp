// Vtable slot 6: the pipeline asks a path for its DrawableNode container.
#include <FullPowerEffectRenderPath0.h>

void* FullPowerEffectRenderPath0::GetContainer()
{
    return (u8*)this + 0x38;
}
