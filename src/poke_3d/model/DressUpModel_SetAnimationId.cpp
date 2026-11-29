// poke_3d::model::DressUpModel::SetAnimationId @ 0x00420c04 (172-byte retail span,
// 0x00420c04..0x00420cb0).
//
// Starts an animation on the 14 child models: each created child with an
// animation controller gets slot +0x34 with the default blend frame (blend 2 for
// the first child, the caller's blend for the rest), then the base SetAnimationId runs
// for the dress-up model itself. Slot +0x2c of the vtable at 0x0064c34c.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel14SetAnimationIdEjjj
//
// Lane: asm. The pinned symbol spells no parameters while the body reads r1..r3
// and the stacked fifth argument; only the slot's own mangling would name them.

// C++ equivalent:
//   void poke_3d::model::DressUpModel::SetAnimationId(u32 a2, u32 a3, u32 a4, u32 blend)
//   {
//       u32 defaultBlend = func_004c224c(this);  // BaseModel::GetAnimationDefaultBlendFrame
//       for (u32 i = 0; i < CHILD_COUNT; i++)
//       {
//           BaseModel* pChild = &m_aChildren[i];
//           u32 childBlend = (i == 0) ? 2 : blend;
//           if (func_004c239c(pChild) && func_004c203c(pChild))
//               pChild->SetAnimationId(a2, defaultBlend, a3, childBlend);  // slot +0x34
//       }
//       BaseModel::SetAnimationId(a2, defaultBlend, a3, blend);
//   }

extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel14SetAnimationIdEjjj()
{
    IMPORT _ZN7poke_3d5model9BaseModel19ChangeAnimationByIdEjjjj
    IMPORT func_004c203c
    IMPORT func_004c224c
    IMPORT func_004c239c
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r7, r3
    mov r8, r0
    mov sl, r1
    mov r9, r2
    bl func_004c224c
    mov fp, r0
    mov r4, #0
L_00420c24
    cmp r4, #0
    add r0, r4, r4, lsl #3
    mov r5, r7
    add r0, r0, r0, lsl #1
    moveq r5, #2
    add r0, r8, r0, lsl #3
    add r6, r0, #276
    mov r0, r6
    bl func_004c239c
    cmp r0, #0
    nop
    beq L_00420c88
    mov r0, r6
    bl func_004c203c
    cmp r0, #0
    nop
    beq L_00420c88
    str r5, [sp]
    ldr r0, [r6]
    mov r3, r9
    mov r2, fp
    mov r1, sl
    ldr ip, [r0, #52]
    mov r0, r6
    blx ip
L_00420c88
    add r4, r4, #1
    cmp r4, #14
    bcc L_00420c24
    mov r3, r9
    mov r2, fp
    mov r1, sl
    mov r0, r8
    str r7, [sp]
    bl _ZN7poke_3d5model9BaseModel19ChangeAnimationByIdEjjjj
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
