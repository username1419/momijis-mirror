// poke_3d::model::DressUpModel::SetAnimationFrame @ 0x00420e1c (172-byte retail span,
// 0x00420e1c..0x00420ec8; the pool word ends the span).
// Advances the animation of every costume part: the base SetAnimationFrame first,
// then, for each of the 14 children that is created and has an animation
// controller, the child's animation virtual with this function's arguments.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel17SetAnimationFrameEjjf
//
// Lane: asm. Two constructs C++ cannot reach: the pin has no parameter list while
// retail reads r1, r2 and the float argument in s0 (a C++ definition mangles as
// `...SetAnimationFrameEjjf`), and the child call is a dispatch through a virtual base that
// armcc resolves at run time from the vcall table at 0x005bb438
// (`tst r7,#1; ldr r3,[r1,r8]`), so it cannot be written as `pChild->vfunc_N(...)`
// before the base graph is known.
//
// C++ equivalent:
//   void DressUpModel::SetAnimationFrame(u32 arg1, u32 arg2, f32 frame)
//   {
//       BaseModel::SetAnimationFrame();
//       for (u32 i = 0; i < CHILD_COUNT; i++)
//       {
//           BaseModel *pChild = &m_aChildren[i];
//           if (pChild->IsCreated() != 0 && pChild->HasAnimationController() != 0)
//               pChild->vfunc_animation(arg1, arg2, frame);   // virtual base dispatch
//       }
//   }
extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel17SetAnimationFrameEjjf()
{
    IMPORT _ZN7poke_3d5model9BaseModel17SetAnimationFrameEjjf
    IMPORT func_004c203c
    IMPORT func_004c239c
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    mov r4, r1
    mov r5, r2
    vpush {d8}
    vmov.f32 s16, s0
    bl _ZN7poke_3d5model9BaseModel17SetAnimationFrameEjjf
    ldr r0, [pc, #132]
    mov sl, r4
    mov r9, r5
    mov r4, #0
    ldr r8, [r0, #8]!
    ldr r7, [r0, #4]
L_00420e50
    add r0, r4, r4, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r6, r0, lsl #3
    add r5, r0, #276
    mov r0, r5
    bl func_004c239c
    cmp r0, #0
    nop
    beq L_00420eb0
    mov r0, r5
    bl func_004c203c
    cmp r0, #0
    nop
    beq L_00420eb0
    tst r7, #1
    add r0, r5, r7, asr #1
    moveq r3, r8
    beq L_00420ea0
    ldr r1, [r0]
    ldr r3, [r1, r8]
L_00420ea0
    vmov.f32 s0, s16
    mov r2, r9
    mov r1, sl
    blx r3
L_00420eb0
    add r4, r4, #1
    cmp r4, #14
    bcc L_00420e50
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x005bb438
}
}
