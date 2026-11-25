// poke_3d::model::DressUpModel::vfunc_19 @ 0x00421354 (344-byte retail span,
// 0x00421354..0x004214ac).
//
// Starts the slot animation on every created child through the adjustor pair at
// 0x005bb438, then looks the argument up in the child's animation list and hands
// the match to func_0042a07c. Slot +0x4c of the vtable at 0x0064c34c.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel8vfunc_19Ejjf
//
// Lane: asm. The pinned symbol spells no parameters while the body reads r1, r2
// and the float argument in s0, and the dispatch is the same 0x005bb438 adjustor
// pair as vfunc_16; the span also carries a second entry point after its first
// `pop`.

// C++ equivalent:
//   void poke_3d::model::DressUpModel::vfunc_19(u32 a2, u32 a3, f32 frame)
//   {
//       BaseModel::vfunc_19();
//       for (u32 i = 0; i < CHILD_COUNT; i++)
//       {
//           BaseModel* pChild = &m_aChildren[i];
//           if (func_004c239c(pChild) && func_004c203c(pChild))
//               pChild->vfunc_19(a2, a3, frame);  // adjustor at 0x005bb438
//       }
//   }

extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel8vfunc_19Ejjf()
{
    IMPORT _ZN7poke_3d5model9BaseModel8vfunc_19Ejjf
    IMPORT func_00100c48
    IMPORT func_0042a07c
    IMPORT func_004c1ae8
    IMPORT func_004c203c
    IMPORT func_004c239c
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    mov r4, r1
    mov r5, r2
    vpush {d8}
    vmov.f32 s16, s0
    bl _ZN7poke_3d5model9BaseModel8vfunc_19Ejjf
    ldr r0, [pc, #132]
    mov sl, r4
    mov r9, r5
    mov r4, #0
    ldr r8, [r0, #24]!
    ldr r7, [r0, #4]
L_00421388
    add r0, r4, r4, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r6, r0, lsl #3
    add r5, r0, #276
    mov r0, r5
    bl func_004c239c
    cmp r0, #0
    nop
    beq L_004213e8
    mov r0, r5
    bl func_004c203c
    cmp r0, #0
    nop
    beq L_004213e8
    tst r7, #1
    add r0, r5, r7, asr #1
    moveq r3, r8
    beq L_004213d8
    ldr r1, [r0]
    ldr r3, [r1, r8]
L_004213d8
    vmov.f32 s0, s16
    mov r2, r9
    mov r1, sl
    blx r3
L_004213e8
    add r4, r4, #1
    cmp r4, #14
    bcc L_00421388
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x005bb438
    add r1, r1, r1, lsl #3
    push {r4, r5, r6, r7, r8, lr}
    add r1, r1, r1, lsl #1
    mov r8, r3
    add r6, r0, r1, lsl #3
    mov r7, r2
    add r0, r6, #276
    bl func_004c239c
    cmp r0, #0
    cmpne r7, #0
    beq L_004214a8
    add r5, r6, #276
    mov r4, #0
    mov r0, r5
    bl func_004c1ae8
    cmp r0, #0
    ble L_004214a8
L_00421444
    ldr r0, [r5, #4]
    add r1, r4, r4, lsl #3
    ldr r0, [r0, #236]
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #8]
    add r0, r0, #44
    add r0, r0, #4
    mov r1, r7
    nop
    blx func_00100c48
    cmp r0, #0
    nop
    beq L_00421490
    subs r1, r4, #0
    blt L_004214a8
    add r0, r6, #276
    mov r2, r8
    pop {r4, r5, r6, r7, r8, lr}
    b func_0042a07c
L_00421490
    add r4, r4, #1
    mov r0, r5
    bl func_004c1ae8
    cmp r0, r4
    nop
    bgt L_00421444
L_004214a8
    pop {r4, r5, r6, r7, r8, pc}
}
}
