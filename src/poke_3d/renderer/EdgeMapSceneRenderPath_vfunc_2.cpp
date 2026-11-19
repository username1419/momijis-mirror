// poke_3d::renderer::EdgeMapSceneRenderPath::vfunc_2 @ 0x0042f770 (32-byte retail
// span, 0x0042f770..0x0042f790).
//
// SceneRenderPath slot +0x08: update step, SetCamera then SetDrawableNode on the
// path itself, then forward the object at +4 to the render-manager update.
//
// Image symbol: _ZN7poke_3d8renderer22EdgeMapSceneRenderPath7vfunc_2Ev
#include <poke_3d/renderer/EdgeMapSceneRenderPath.h>

extern "C" void func_0033f098(void*); // SetCamera
extern "C" void func_0033eb6c(void*); // SetDrawableNode
extern "C" void func_0033cf40(void*); // DrawManager update

void poke_3d::renderer::EdgeMapSceneRenderPath::vfunc_2()
{
    func_0033f098(this);
    func_0033eb6c(this);
    func_0033cf40(m_pDrawManager);
}
