// poke_3d::model::DressUpModel::SetAnimationLoop @ 0x00420cb0 (168-byte retail span,
// 0x00420cb0..0x00420d58).
//
// Sets the animation loop and then forwards three arguments to every created
// child that owns an animation controller, through two fixed vtable slots taken
// from the table at 0x005bb438. Slot +0x40 of the vtable at 0x0064c34c.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel16SetAnimationLoopEijj
//
// Lane: asm. The pinned symbol spells no parameters while the body reads r1..r3,
// and the dispatch is an adjustor pair (code word plus offset) read from
// 0x005bb438, which no C++ virtual call produces.

// C++ equivalent:
//   void poke_3d::model::DressUpModel::SetAnimationLoop(u32 a2, u32 a3, u32 a4)
//   {
//       SetAnimationLoop();
//       for (u32 i = 0; i < CHILD_COUNT; i++)
//       {
//           BaseModel* pChild = &m_aChildren[i];
//           if (func_004c239c(pChild) && func_004c203c(pChild))
//               pChild->SetAnimationLoop(a2, a3, a4);  // adjustor at 0x005bb438
//       }
//   }

extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel16SetAnimationLoopEijj()
{
    IMPORT _ZN7poke_3d5model9BaseModel16SetAnimationLoopEj
    IMPORT func_004c203c
    IMPORT func_004c239c
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r6, r0
    mov r4, r1
    mov r5, r2
    mov r7, r3
    bl _ZN7poke_3d5model9BaseModel16SetAnimationLoopEj
    ldr r0, [pc, #132]
    mov r9, r7
    mov fp, r4
    mov sl, r5
    ldr r7, [r0, #4]
    ldr r8, [r0]
    mov r4, #0
L_00420ce4
    add r0, r4, r4, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r6, r0, lsl #3
    add r5, r0, #276
    mov r0, r5
    bl func_004c239c
    cmp r0, #0
    nop
    beq L_00420d44
    mov r0, r5
    bl func_004c203c
    cmp r0, #0
    nop
    beq L_00420d44
    tst r7, #1
    add r0, r5, r7, asr #1
    moveq ip, r8
    beq L_00420d34
    ldr r1, [r0]
    ldr ip, [r1, r8]
L_00420d34
    mov r3, r9
    mov r2, sl
    mov r1, fp
    blx ip
L_00420d44
    add r4, r4, #1
    cmp r4, #14
    bcc L_00420ce4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}
    DCD 0x005bb438
}
}
