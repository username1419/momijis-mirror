// System::MotionBlur::~MotionBlur @ 0x003f63dc (retail span
// 0x003f63dc..0x003f6480, 164 bytes: 156 bytes of code and the two literal words
// at 0x003f6478).
//
// Complete destructor (vtable slot 0x00). It restores the vptr 0x0064b8e8, runs
// the class's teardown helper func_003f6018, destroys the AnimationPackList at
// +0x118 through func_0036a730, then destroys the second AnimationPackList at
// +0xec inline: that list's vptr 0x00648ce8 and vptr + 0x10 are stored into it,
// and each of its three non-NULL pointer slots triggers a release call on the
// object the list holds at +0x28, through that object's vtable slot 0x10. It
// ends by tail-calling the SceneRenderPath base destructor, with `this` rebuilt
// from the sub-object addresses the inlined destructors left behind.
//
// Image symbol: _ZN6System10MotionBlurD1Ev
//
// Lane: asm. Two fixed vptr literals (0x0064b8e8 for this class, 0x00648ce8 for
// the inlined AnimationPackList) plus the `mov r0, r0` interworking pad before
// the base destructor tail branch; the second list's destructor is inlined, so
// its slot-0x10 calls appear as three guarded indirect calls in this body.
//
// C++ equivalent:
//   System::MotionBlur::~MotionBlur()
//   {
//       dwUnk00 = 0x0064b8e8;                 // vptr
//       func_003f6018(this);                  // class teardown
//       func_0036a730(&unk118);               // AnimationPackList at +0x118
//       pPackE0 = &unkEc;                     // AnimationPackList dtor, inlined
//       pPackE0->dwUnk00 = 0x00648ce8;        // vptr
//       pPackE0->dwUnk20 = 0x00648ce8 + 0x10;
//       if (pPackE0->dwUnk04 != NULL) pPackE0->pObject28->vfunc_4();  // slot 0x10
//       if (pPackE0->dwUnk08 != NULL) pPackE0->pObject28->vfunc_4();
//       if (pPackE0->dwUnk0c != NULL) pPackE0->pObject28->vfunc_4();
//       gfl2::renderingengine::renderer::RenderingPipeLine::SceneRenderPath::~SceneRenderPath(this);
//   }
#include <System/MotionBlur.h>

extern "C"
{
__asm void _ZN6System10MotionBlurD1Ev()
{
    IMPORT _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    IMPORT func_0036a730
    IMPORT func_003f6018
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #140]
    str r0, [r4]
    mov r0, r4
    bl func_003f6018
    add r0, r4, #280
    bl func_0036a730
    ldr r1, [pc, #120]
    sub r4, r0, #280
    str r1, [r4, #236]!
    add r0, r1, #16
    str r0, [r4, #32]
    ldr r1, [r4, #4]
    cmp r1, #0
    beq L_003f642c
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_003f642c
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_003f6448
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_003f6448
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_003f6464
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_003f6464
    sub r0, r4, #24
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #212
    b _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    DCD 0x0064b8e8
    DCD 0x00648ce8
}
}
