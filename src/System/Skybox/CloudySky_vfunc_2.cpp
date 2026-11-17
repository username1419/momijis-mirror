// System::Skybox::CloudySky::vfunc_2 @ 0x003fea7c (retail span
// 0x003fea7c..0x003fead4, 88 bytes: 84 bytes of code and the float literal
// 0x3f800000 at 0x003fead0).
//
// Build slot (vtable slot 0x08) of the overcast layer, run when the skybox asks
// the layer to construct its parts: it creates the vertex buffer from the
// descriptor word at r1 (func_003fef88) and stores it at +0x1c, creates the single
// part from that buffer (func_003feed0) and stores it at +0x18, then resets the
// fade state: mode +0x26 = 0, factor +0x28 = 1.0f, the shared reset helper
// func_003fec30, and the step pair +0x2c/+0x30 = 1/0.
//
// Image symbol: _ZN6System6Skybox9CloudySky7vfunc_2EPv
//
// Lane: asm. The two builder stubs have no declaration in the tree, so their
// prototypes are only the registers the body uses, and the 1.0f constant lives in
// this function's own pool; the two fade words at +0x2c/+0x30 are written by a
// single `stm` after `add r4, r4, #44`.
//
// C++ equivalent:
//   void System::Skybox::CloudySky::vfunc_2(void* pParam)
//   {
//       *m_pVertexBuf1c = func_003fef88(*(void**)pParam);        // +0x1c
//       *m_pPartList18 = func_003feed0(this, *m_pVertexBuf1c);   // +0x18
//       m_nMode26 = 0;
//       m_fFactor28 = 1.0f;
//       func_003fec30(this);        // shared reset helper
//       m_nSpeed2c = 1;
//       m_nFrames30 = 0;
//   }
#include <System/Skybox/CloudySky.h>

extern "C"
{
__asm void _ZN6System6Skybox9CloudySky7vfunc_2EPv()
{
    IMPORT func_003fec30
    IMPORT func_003feed0
    IMPORT func_003fef88
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r1]
    bl func_003fef88
    ldr r1, [r4, #28]
    str r0, [r1]
    mov r1, r0
    mov r0, r4
    bl func_003feed0
    ldr r1, [r4, #24]
    mov r5, #0
    vldr s0, [pc, #32]
    str r0, [r1]
    strb r5, [r4, #38]
    vstr s0, [r4, #40]
    mov r0, r4
    bl func_003fec30
    add r4, r4, #44
    mov r0, #1
    stm r4, {r0, r5}
    pop {r4, r5, r6, pc}
    DCD 0x3f800000
}
}
