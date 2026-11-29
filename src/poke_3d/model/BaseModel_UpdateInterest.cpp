// poke_3d::model::BaseModel::UpdateInterest @ 0x0036b494 (472-byte retail span,
// 0x0036b494..0x0036b66c).
//
// Advances the model's animation: walks the controller's animation list, mixes
// the fade weights of the entries that carry no animation of their own, applies
// the resulting step to every child, and publishes the update flag at +0x14.
//
// Image symbol: _ZN7poke_3d5model9BaseModel14UpdateInterestEv
//
// Lane: asm. The body opens with the `mov r0, r0` interworking barrier of an
// inlined call, and the frame comparison uses a function-local static whose guard
// (__cxa_guard_acquire on 0x00690570) and constant 0x3c8efa36 live in
// literal-pool words inside the span; a C++ form loses the barrier and moves the
// pool.

// C++ equivalent:
//   void poke_3d::model::BaseModel::UpdateInterest()
//   {
//       if (m_pControllerCc->m_count0c == 0)
//           return;
//       bool alive = true;
//       bool inRange = true;
//       for (u32 i = 0; i < m_pControllerCc->m_count0c; i++)
//       {
//           AnimationEntry* pEntry = &m_pControllerCc->m_aEntries08[i];
//           if (pEntry->m_pAnimation08 == NULL || pEntry->dwUnk8c != 0)
//               continue;
//           pEntry->Blend(0.0f, 0.0f);  // func_00371354
//           alive &= pEntry->IsInRange();  // func_00371904
//           inRange &= pEntry->m_frame80 <= pEntry->m_frame84;
//           for (AnimationEntry* pNext = pEntry->m_pNext88; pNext != NULL; pNext = pNext->m_pNext88)
//               alive &= pNext->IsInRange();
//       }
//       for (u32 i = 0; i < m_pControllerCc->m_count0c; i++)
//           m_pControllerCc->m_aEntries08[i].Advance();  // func_00371620
//       m_bUpdated14 = alive || inRange;
//   }

extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel14UpdateInterestEv()
{
    IMPORT __cxa_guard_acquire
    IMPORT func_00371354
    IMPORT func_00371620
    IMPORT func_00371904
    ldr r0, [r0, #204]
    mov r0, r0
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    vpush {d8}
    sub sp, sp, #8
    ldr r0, [r0, #12]
    cmp r0, #0
    beq |L0036b654|
    mov r6, #1
    vldrhi s16, [pc, #412]
    mov r7, r6
    mov r8, #0
    bls |L0036b57c|
|L0036b4cc|
    ldr r0, [r5, #8]
    add r1, r8, r8, lsl #3
    add r4, r0, r1, lsl #4
    ldr r0, [r4, #8]
    cmp r0, #0
    beq |L0036b56c|
    ldr r0, [r4, #140]
    cmp r0, #0
    bne |L0036b56c|
    vstr s16, [sp]
    vstr s16, [sp, #4]
    ldr r1, [r5, #16]
    add r3, sp, #4
    mov r2, sp
    mov r0, r4
    bl func_00371354
    add r2, sp, #4
    mov r1, sp
    mov r0, r4
    bl func_00371904
    cmp r0, #0
    ldrd r0, [r4, #128]
    ldr r4, [r4, #136]
    moveq r6, #0
    cmp r0, r1
    movlt r7, #0
    cmp r4, #0
    beq |L0036b56c|
|L0036b53c|
    add r2, sp, #4
    mov r1, sp
    mov r0, r4
    bl func_00371904
    cmp r0, #0
    ldrd r0, [r4, #128]
    ldr r4, [r4, #136]
    moveq r6, #0
    cmp r0, r1
    movlt r7, #0
    cmp r4, #0
    bne |L0036b53c|
|L0036b56c|
    ldr r0, [r5, #12]
    add r8, r8, #1
    cmp r0, r8
    bhi |L0036b4cc|
|L0036b57c|
    ldr r4, [pc, #224]
    ldr r0, [r4]
    tst r0, #1
    bne |L0036b5b0|
    add r0, r4, #0
    blx __cxa_guard_acquire
    cmp r0, #0
    nop
    beq |L0036b5b0|
    add r0, r4, #0
    vldr s0, [pc, #188]
    vstr s0, [r4, #4]
    mov r0, r0
|L0036b5b0|
    ldr r0, [r5, #12]
    cmp r0, #0
    beq |L0036b64c|
    vldr s2, [r5, #32]
    vldr s0, [r5, #36]
    vldr s1, [r5, #44]
    ldrb r1, [r5, #21]
    vsub.f32 s2, s2, s0
    cmp r1, #0
    vmla.f32 s0, s2, s1
    vstr s0, [r5, #36]
    bne |L0036b5f4|
    vabs.f32 s0, s0
    vldr s1, [r4, #4]
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    ble |L0036b64c|
|L0036b5f4|
    vldr s2, [r5, #24]
    vldr s0, [r5, #28]
    vldr s1, [r5, #40]
    cmp r0, #0
    vsub.f32 s2, s2, s0
    mov r4, #0
    vmla.f32 s0, s2, s1
    vstr s0, [r5, #28]
    bls |L0036b64c|
|L0036b618|
    ldr r0, [r5, #8]
    add r1, r4, r4, lsl #3
    add r0, r0, r1, lsl #4
    ldr r1, [r0, #136]
    cmp r1, #0
    bne |L0036b63c|
    vldr s1, [r5, #36]
    vldr s0, [r5, #28]
    bl func_00371620
|L0036b63c|
    ldr r0, [r5, #12]
    add r4, r4, #1
    cmp r0, r4
    bhi |L0036b618|
|L0036b64c|
    orr r0, r6, r7
    strb r0, [r5, #20]
|L0036b654|
    add sp, sp, #8
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x00000000
    DCD 0x00690570
    DCD 0x3c8efa36
}
}
