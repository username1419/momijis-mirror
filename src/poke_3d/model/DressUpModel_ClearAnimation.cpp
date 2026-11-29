// poke_3d::model::DressUpModel::ClearAnimation @ 0x0042abb0 (152-byte retail span,
// 0x0042abb0..0x0042ac48).
//
// Runs the animation step over the 14 child models: each created child that owns
// an animation controller gets slot +0x38 with blend 2 for the first child and the
// caller's blend for the rest, then the model's own step frame is built through
// func_004255a0. Slot +0x28 of the vtable at 0x0064c34c.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel14ClearAnimationEjj
//
// Lane: asm. The pinned symbol spells no parameters while the body reads r1 and
// r2, and the tail is a `pop` + `mov r0, r0` interworking barrier.

// C++ equivalent:
//   void poke_3d::model::DressUpModel::ClearAnimation(u32 a2, u32 a3)
//   {
//       for (u32 i = 0; i < CHILD_COUNT; i++)
//       {
//           BaseModel* pChild = &m_aChildren[i];
//           u32 blend = (i == 0) ? 2 : a3;
//           if (func_004c239c(pChild) && func_004c203c(pChild))
//               pChild->vfunc_14(0, a2, blend);  // slot +0x38
//       }
//       func_004255a0(this, NULL, a2, a3);
//   }

extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel14ClearAnimationEjj()
{
    IMPORT func_004c203c
    IMPORT func_004c239c
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, #0
    mov r8, r0
    mov r9, r1
    mov r7, r2
L_0042abc4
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
    beq L_0042ac24
    mov r0, r6
    bl func_004c203c
    cmp r0, #0
    nop
    beq L_0042ac24
    ldr r0, [r6]
    mov r3, r5
    mov r2, r9
    mov r1, #0
    ldr ip, [r0, #56]
    mov r0, r6
    blx ip
L_0042ac24
    add r4, r4, #1
    cmp r4, #14
    bcc L_0042abc4
    mov r3, r7
    mov r2, r9
    mov r0, r8
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r1, #0
    mov r0, r0
}
}
