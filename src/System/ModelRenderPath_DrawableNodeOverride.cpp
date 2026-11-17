// System::ModelRenderPath vtable slot 0x18: the drawable node the path renders is
// the embedded AnimationPackList at +0x38.
//
// Retail span 0x003f7394..0x003f739c (8 bytes).

#include <System/ModelRenderPath.h>

void* System::ModelRenderPath::DrawableNodeOverride()
{
    return m_packList38;
}
