// Vtable slot 6: the pipeline asks a path for its DrawableNode container.
#include <FullPowerEffectRenderPath1.h>

void* FullPowerEffectRenderPath1::GetContainer()
{
    return (u8*)this + 0x38;
}
