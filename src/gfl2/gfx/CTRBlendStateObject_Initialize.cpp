// gfl2::gfx::ctr::CTRBlendStateObject::Initialize @ 0x003515b8 (92-byte retail
// span, 0x003515b8..0x00351614; the last word is the 0.0f literal).
// Resets the cached blend descriptor to the back end's defaults: blend and the
// alpha test disabled, the four factors cleared, the source factors enabled and
// the render-target write masks cleared to 0x0f bytes. Marks the state dirty so
// vfunc_13 rebuilds the hardware register words from it.
//
// Image symbol: _ZN4gfl23gfx3ctr19CTRBlendStateObject10InitializeEv
//
// Lane: asm. Every store and literal is retail's, but armcc keeps the `1` that
// the two source factors receive in the callee-saved r5 across the
// func_004d1cfc call and reuses it for dwStateIsDefault, while retail
// re-materialises it in r0 after the call (`mov r1,#1` before the call, `mov
// r0,#1` after it). The section is the retail size; only the register choice
// differs.
//
// C++ equivalent:
//   void CTRBlendStateObject::Initialize()
//   {
//       dwUnk08 = 0;
//       bAlphaTestFunc = 0;
//       fAlphaTestRef = 0.0f;
//       dwAlphaTestEnable = 0;
//       dwBlendEnable = 0;
//       bBlendEquationColor = 0;
//       bBlendEquationAlpha = 0;
//       bBlendFactorSrcColor = 1;
//       bBlendFactorSrcAlpha = 1;
//       bBlendFactorDstColor = 0;
//       bBlendFactorDstAlpha = 0;
//       func_004d1cfc(aColorMask, 15);
//       dwStateIsDefault = 1;
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr19CTRBlendStateObject10InitializeEv()
{
    IMPORT func_004d1cfc
    push {r4, lr}
    mov r4, r0
    mov r0, #0
    vldr s0, [pc, #68]
    str r0, [r4, #8]
    strb r0, [r4, #12]
    vstr s0, [r4, #16]
    str r0, [r4, #20]
    str r0, [r4, #24]
    strb r0, [r4, #28]
    mov r1, #1
    strb r0, [r4, #29]
    strb r1, [r4, #30]
    strb r1, [r4, #31]
    strb r0, [r4, #32]
    strb r0, [r4, #33]
    add r0, r4, #34
    mov r1, #15
    bl func_004d1cfc
    mov r0, #1
    str r0, [r4, #84]
    pop {r4, pc}
    DCD 0x00000000
}
}
