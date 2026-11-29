// poke_3d::renderer::EdgeMapSceneRenderPath::SetRenderTargetOverride @ 0x0042f4e8 (retail span
// 0x0042f4e8..0x0042f53c, 84 bytes, plus the 4-byte literal pool at 0x0042f538).
//
// Vtable slot +0x1c: rebinds the CTRGL colour targets for the edge-map pass.
// Slot 0 takes the render target held at +0x94, slot 1 the one at +0x98 when that
// field is set, and the caller's third argument is then handed to the depth
// target setter at 0x00352b44.
//
// Image symbol:
// _ZN7poke_3d8renderer22EdgeMapSceneRenderPath23SetRenderTargetOverrideEPvS2_
//
// Lane: asm. The depth setter runs as a tail branch (`pop {r4, r5, r6, lr}` then
// `b func_00352b44`), and the CTRGL singleton address 0x006a3958 is loaded from a
// pool word inside the span. C++ keeps that address in `.constdata`, which has no
// scatter region, and calls the setter from a frame instead of reusing this one.
//
// C++ equivalent:
//   void EdgeMapSceneRenderPath::SetRenderTargetOverride(void* pUnused, void* pTarget)   // slot +0x1c
//   {
//       func_00352b50(CTRGL, 0, m_pUnk94->m_pUnk28);      // 0x00352b50, +0x94, target +0x28
//       if (m_pUnk98 != NULL)                             // +0x98
//       {
//           func_00352b50(CTRGL, 1, m_pUnk98->m_pUnk28);
//       }
//       func_00352b44(CTRGL, pTarget);                    // 0x00352b44, depth target
//   }

extern "C"
{
__asm void _ZN7poke_3d8renderer22EdgeMapSceneRenderPath23SetRenderTargetOverrideEPvS2_()
{
    IMPORT func_00352b44
    IMPORT func_00352b50
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #148]
    ldr r6, [pc, #60]
    mov r5, r2
    mov r1, #0
    ldr r2, [r0, #40]
    ldr r0, [r6]
    bl func_00352b50
    ldr r0, [r4, #152]
    cmp r0, #0
    beq |L0042f528|
    ldr r2, [r0, #40]
    ldr r0, [r6]
    mov r1, #1
    bl func_00352b50
|L0042f528|
    ldr r0, [r6]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b func_00352b44
    DCD 0x006a3958
}
}
