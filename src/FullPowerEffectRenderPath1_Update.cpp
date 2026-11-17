// FullPowerEffectRenderPath1::Update @ 0x0016311c (retail span
// 0x0016311c..0x0016313c, 32 bytes, no literal pool).
//
// Vtable slot 2, the per-frame update: sets the camera from the caller's draw
// context, refreshes the drawable-node list of the inherited scene render path, and
// then runs the draw manager held at +0x4 for one frame.
//
// Image symbol: _ZN26FullPowerEffectRenderPath16UpdateEPv
//
// Lane: asm. The manager update is a tail branch (`pop {r4, lr}` then
// `b func_0033cf40`) out of this frame, and the two calls before it are pinned to
// 0x0033f098 and 0x0033eb6c, which the class header does not declare because the
// gfl2::renderingengine::renderer::RenderingPipeLine::SceneRenderPath base is not
// ported.
//
// C++ equivalent:
//   void FullPowerEffectRenderPath1::Update(void* pContext)    // vtable slot 2
//   {
//       SceneRenderPath::SetCamera(pContext);     // 0x0033f098
//       SceneRenderPath::SetDrawableNodes();      // 0x0033eb6c
//       func_0033cf40(m_pDrawManager);            // 0x0033cf40, draw manager at +0x4
//   }

#include <FullPowerEffectRenderPath1.h>

__asm void FullPowerEffectRenderPath1::Update(void* pContext)
{
    IMPORT func_0033cf40
    IMPORT func_0033eb6c
    IMPORT func_0033f098
    push {r4, lr}
    mov r4, r0
    bl func_0033f098
    mov r0, r4
    bl func_0033eb6c
    ldr r0, [r4, #4]
    pop {r4, lr}
    b func_0033cf40
}
