// gfl2::renderingengine::renderer::RenderingPipeLine::SceneRenderPath::SetRenderTargetOverride
// @ 0x0033ef5c (68-byte retail span, 0x0033ef5c..0x0033efa0).
//
// Slot 7 (+0x1c) of the scene render path. When the caller supplies a colour
// target it installs it on the GL device (0x00352b50, colour target 0); when it
// supplies a depth/stencil target it tail-calls the depth/stencil setter
// (0x00352b44). The GL device comes from the singleton pointer at 0x006a3958.
//
// Image symbol: _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath23SetRenderTargetOverrideEPNS_3gfx7SurfaceES6_
//
// Lane: asm. The symbol carries the two Surface* parameters the body reads in r1
// and r2 (`...23SetRenderTargetOverrideEPNS_3gfx7SurfaceES6_`); the slot is
// spelled by hand because the two target setters it reaches are still raw stubs.
//
// C++ equivalent:
//   void SceneRenderPath::SetRenderTargetOverride(const Surface* pColor, const Surface* pDepth)
//   {
//       if (pColor != NULL)
//       {
//           func_00352b50(*ppGfxManager, 0, pColor);
//       }
//       if (pDepth != NULL)
//       {
//           func_00352b44(*ppGfxManager, pDepth);
//       }
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath23SetRenderTargetOverrideEPNS_3gfx7SurfaceES6_()
{
    IMPORT func_00352b44
    IMPORT func_00352b50
    push {r4, r5, r6, lr}
    cmp r1, #0
    ldr r5, [pc, #48]
    mov r4, r2
    beq L_0033ef80
    mov r2, r1
    ldr r0, [r5]
    mov r1, #0
    bl func_00352b50
L_0033ef80
    cmp r4, #0
    beq L_0033ef98
    ldr r0, [r5]
    mov r1, r4
    pop {r4, r5, r6, lr}
    b func_00352b44
L_0033ef98
    pop {r4, r5, r6, pc}
    DCD 0x006a3958
}
}
