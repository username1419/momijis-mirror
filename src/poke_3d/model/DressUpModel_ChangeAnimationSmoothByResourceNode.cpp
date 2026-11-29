// poke_3d::model::DressUpModel::ChangeAnimationSmoothByResourceNode @ 0x004214f0 (retail span
// 0x004214f0..0x004215b4, 196 bytes, no literal pool).
//
// Vtable slot +0x24: forwards one six-argument animation update to every child
// model at +0x114 that is created and has an animation controller, substituting
// 2 for the caller's sixth argument on the first child only, and then runs the
// same update on itself through BaseModel::ChangeAnimationSmoothByResourceNode.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel35ChangeAnimationSmoothByResourceNodeEPvjS2_jj
//
// Lane: asm. The float argument stays live in s16 across the whole body
// (`vpush {d8}`, `vldr s16, [sp, #56]`) and is re-spilled into [sp] before each
// call, and both null tests carry retail's `nop` filler between `cmp` and
// `beq`, which a source-level `if` does not emit. The final call is written as
// `bl _ZN7poke_3d5model9BaseModel35ChangeAnimationSmoothByResourceNodeEPvjS2_jj` with the caller's frame already
// rebuilt, so the argument marshal order is retail's.
//
// C++ equivalent:
//   void DressUpModel::ChangeAnimationSmoothByResourceNode(void* pContext, void* pA, void* pB, f32 arg5,
//                              u32 arg6)    // vtable slot 0x24
//   {
//       for (s32 child = 0; child < 14; child++)
//       {
//           BaseModel* pChild = &m_aChildren[child];    // +0x114, 0xd8 bytes each
//           u32 childArg6 = (child == 0) ? 2 : arg6;
//           if (pChild->IsCreated() != 0 && pChild->HasAnimationController() != 0)
//           {
//               pChild->ChangeAnimationSmoothByResourceNode(pContext, pA, pB, arg5, childArg6);  // vtable +0x24
//           }
//       }
//       BaseModel::ChangeAnimationSmoothByResourceNode(pContext, pA, pB, arg5, arg6);
//   }

extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel35ChangeAnimationSmoothByResourceNodeEPvjS2_jj()
{
    IMPORT _ZN7poke_3d5model9BaseModel35ChangeAnimationSmoothByResourceNodeEPvjS2_jj
    IMPORT func_004c203c
    IMPORT func_004c239c
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, #0
    mov r8, r0
    mov r9, r1
    mov sl, r2
    mov fp, r3
    vpush {d8}
    sub sp, sp, #12
    ldr r7, [sp, #60]
    vldr s16, [sp, #56]
L_00421518
    add r0, r4, r4, lsl #3
    cmp r4, #0
    add r0, r0, r0, lsl #1
    mov r5, r7
    add r0, r8, r0, lsl #3
    add r6, r0, #276
    moveq r5, #2
    mov r0, r6
    bl func_004c239c
    cmp r0, #0
    nop
    beq L_00421580
    mov r0, r6
    bl func_004c203c
    cmp r0, #0
    nop
    beq L_00421580
    vstr s16, [sp]
    str r5, [sp, #4]
    ldr r0, [r6]
    mov r3, fp
    mov r2, sl
    mov r1, r9
    ldr ip, [r0, #36]
    mov r0, r6
    blx ip
L_00421580
    add r4, r4, #1
    cmp r4, #14
    bcc L_00421518
    vstr s16, [sp]
    mov r3, fp
    mov r2, sl
    mov r1, r9
    mov r0, r8
    str r7, [sp, #4]
    bl _ZN7poke_3d5model9BaseModel35ChangeAnimationSmoothByResourceNodeEPvjS2_jj
    add sp, sp, #12
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
