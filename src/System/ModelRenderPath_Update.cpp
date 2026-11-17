// System::ModelRenderPath::Update @ 0x003f739c (32-byte retail span,
// 0x003f739c..0x003f73bc).
// Per-frame update of the model path: it re-derives the scene camera and the
// drawable node from the inherited SceneRenderPath state, then advances the
// path's own DrawManager. The render pipeline calls it once per frame, before
// Execute draws the scene.
//
// Image symbol: _ZN6System15ModelRenderPath6UpdateEPv
#include <System/ModelRenderPath.h>

// The two inherited slots and the draw manager are image symbols only, so they
// are declared here with the shape retail calls them with.
extern "C" void func_0033f098(void* pThis, void* pDrawContext); // gfl2::renderingengine::renderer::RenderingPipeLine::SceneRenderPath::SetCamera
extern "C" void func_0033eb6c(void* pThis);                     // gfl2::renderingengine::renderer::RenderingPipeLine::SceneRenderPath::SetDrawableNode
extern "C" void func_0033cf40(void* pThis);                     // gfl2::renderingengine::renderer::DrawManager::Update

namespace System
{
    void ModelRenderPath::Update(void* pDrawContext)
    {
        func_0033f098(this, pDrawContext);
        func_0033eb6c(this);
        func_0033cf40(m_pDrawManager);
    }
} // System
