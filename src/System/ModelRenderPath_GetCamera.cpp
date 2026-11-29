// System::ModelRenderPath vtable slot 0x24: returns the scenegraph node at +0x68.
//
// Retail span 0x003f738c..0x003f7394 (8 bytes).

#include <System/ModelRenderPath.h>

void* System::ModelRenderPath::GetCamera()
{
    return m_pNode68;
}
