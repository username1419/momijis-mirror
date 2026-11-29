// poke_3d::model::DressUpModel::ChangeAnimationSmoothById @ 0x00420d58 (retail span
// 0x00420d58..0x00420e1c, 196 bytes). Vtable slot 0x20, ChangeAnimationSmoothById.
// Every created child at +0x114 that has an animation controller gets the call
// forwarded to its own slot 0x20, and the first child receives 2 in place of the
// caller's animation-bits argument. BaseModel::ChangeAnimationSmoothById then runs with the caller's
// arguments unchanged.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel25ChangeAnimationSmoothByIdEPvjjjj
//
// Embedded asm: the animation index stays in s16 across the loop while the two stack
// argument slots are rewritten per iteration, a schedule armcc does not reproduce
// from the equivalent loop.

// C++: void poke_3d::model::DressUpModel::ChangeAnimationSmoothById(void* pHeap, u32 secondary,
//                                              u32 animId, u32 animIndex, u32 bits)
// {
//     for (u32 i = 0; i < 14; i++)
//         if (aChildren114[i].IsCreated() && aChildren114[i].HasAnimationController())
//             aChildren114[i].ChangeAnimationSmoothById(pHeap, secondary, animId, animIndex, i == 0 ? 2 : bits);
//     BaseModel::ChangeAnimationSmoothById(pHeap, secondary, animId, animIndex, bits);
// }
extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel25ChangeAnimationSmoothByIdEPvjjjj()
{
    IMPORT _ZN7poke_3d5model9BaseModel25ChangeAnimationSmoothByIdEP11CtrHeapBasejjjj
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
L_00420d80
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
    beq L_00420de8
    mov r0, r6
    bl func_004c203c
    cmp r0, #0
    nop
    beq L_00420de8
    vstr s16, [sp]
    str r5, [sp, #4]
    ldr r0, [r6]
    mov r3, fp
    mov r2, sl
    mov r1, r9
    ldr ip, [r0, #32]
    mov r0, r6
    blx ip
L_00420de8
    add r4, r4, #1
    cmp r4, #14
    bcc L_00420d80
    vstr s16, [sp]
    mov r3, fp
    mov r2, sl
    mov r1, r9
    mov r0, r8
    str r7, [sp, #4]
    bl _ZN7poke_3d5model9BaseModel25ChangeAnimationSmoothByIdEP11CtrHeapBasejjjj
    add sp, sp, #12
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
