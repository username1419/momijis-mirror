// gfl2::fs::OtherThread::vfunc_2 @ 0x00343dd0 (retail span
// 0x00343dd0..0x00344220, 1104 bytes).
// The worker thread entry: waits on the manager's thread Event, drains the request
// list one element at a time, and runs the element's open, close or read step by
// the tag its slot 2 returns. Each step accumulates a Result, frees the request's
// scratch buffer, publishes the transferred pointer into the caller's words and
// merges the Result into the request record before signalling its completion
// Event. notes/arcfile_requests.md has the element layout.
//
// Image symbol: _ZN4gfl22fs11OtherThread7vfunc_2Ev
//
// Lane: asm, register allocation. Retail keeps the element in r4 across the whole
// loop, marshals the five arguments of func_00343cac through a four-word
// `stm r7,{r0,r1,r2,r3}` block plus the outgoing stack slot at sp+0, and reads the
// two Result words of every merge with `ldrd` feeding `orr` pairs. armcc reschedules
// the spills and the branch merge differently in each of the three handlers.
//
// C++ equivalent:
//   for (;;) {
//       manager->threadEvent.Wait(); manager->threadEvent.Clear();
//       while ((pElem = manager->PopRequest()) != NULL) {
//           Result res; u32* pOut = NULL;
//           switch (pElem->vfunc_2()) {
//           case 1: ...open step...; break;
//           case 5: ...close step...; break;
//           case 6: ...read step...;  break;
//           }
//           if (pElem->pCompleteEvent) pElem->pCompleteEvent->Signal();
//           if (m_bStop != 0) { m_bAcknowledged = 1; return; }
//       }
//   }
extern "C"
{
__asm void _ZN4gfl22fs11OtherThread7vfunc_2Ev()
{
    IMPORT func_001677a0
    IMPORT func_003421a8
    IMPORT func_00343cac
    IMPORT func_00348ffc
    IMPORT func_00349030
    IMPORT _ZN4gfl22fs6ResultC1Ev
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZN4gfl26thread5Event4WaitEv
    IMPORT _ZN4gfl26thread5Event5ClearEv
    IMPORT _ZN4gfl26thread5Event6SignalEv
    IMPORT _ZNK4gfl22fs6Result9IsSuccessEv
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #60
    mov r6, r0
    mov r8, #0
L_00343de0
    ldr r0, [r6, #12]
    ldr r0, [r0, #72]
    bl _ZN4gfl26thread5Event4WaitEv
    ldr r0, [r6, #12]
    ldr r0, [r0, #72]
    bl _ZN4gfl26thread5Event5ClearEv
L_00343df8
    ldr r0, [r6, #12]
    bl func_00348ffc
    movs r4, r0
    nop
    beq L_00344204
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, r4
    blx r1
    cmp r0, #1
    beq L_00343e38
    cmp r0, #5
    beq L_00343f44
    cmp r0, #6
    bne L_003441b0
    b L_0034404c
L_00343e38
    add r5, r4, #16
    add r0, sp, #24
    bl _ZN4gfl22fs6ResultC1Ev
    str r8, [sp, #52]
    str r8, [sp, #40]
    str r8, [sp, #44]
    ldr r1, [r5, #8]
    ldr r0, [r5, #24]
    ldr r2, [r5, #44]
    ldr r3, [r5, #32]
    ldr r1, [r1]
    add r7, sp, #4
    stm r7, {r0, r1, r2, r3}
    add r2, sp, #40
    add r3, sp, #44
    ldr r0, [r5, #20]
    add r1, sp, #52
    str r0, [sp]
    add r0, sp, #32
    bl func_00343cac
    ldr r2, [sp, #24]
    ldrd r0, [sp, #32]
    orr r0, r0, r2
    str r0, [sp, #24]
    ldr r0, [sp, #28]
    orr r0, r0, r1
    str r0, [sp, #28]
    ldr r0, [r5, #8]
    ldr r0, [r0]
    cmp r0, #0
    beq L_00343ec0
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r5, #8]
    str r8, [r0]
L_00343ec0
    add r0, sp, #24
    bl _ZNK4gfl22fs6Result9IsSuccessEv
    cmp r0, #0
    nop
    beq L_00343f04
    ldr r1, [r5, #8]
    ldr r0, [sp, #52]
    str r0, [r1]
    ldr r0, [r5, #12]
    cmp r0, #0
    ldrne r1, [sp, #40]
    strne r1, [r0]
    ldr r0, [r5, #16]
    cmp r0, #0
    ldrne r1, [sp, #44]
    strne r1, [r0]
    b L_00343f18
L_00343f04
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00343f18
    ldr r0, [r5, #40]
    cmp r0, #0
    beq L_003441b0
    ldr r1, [sp, #24]
    ldrd r2, [r0]
    orr r1, r1, r2
    str r1, [r0]
    ldr r1, [sp, #28]
    orr r1, r1, r3
    str r1, [r0, #4]
    b L_003441b0
L_00343f44
    add r5, r4, #16
    add r0, sp, #24
    bl _ZN4gfl22fs6ResultC1Ev
    str r8, [sp, #52]
    str r8, [sp, #40]
    str r8, [sp, #44]
    ldr r1, [r5, #16]
    ldr r0, [r5, #32]
    ldr r2, [r5, #52]
    ldr r3, [r5, #40]
    ldr r1, [r1]
    add r7, sp, #4
    stm r7, {r0, r1, r2, r3}
    add r2, sp, #40
    add r3, sp, #44
    ldr r0, [r5, #28]
    add r1, sp, #52
    str r0, [sp]
    add r0, sp, #32
    bl func_00343cac
    ldr r2, [sp, #24]
    ldrd r0, [sp, #32]
    orr r0, r0, r2
    str r0, [sp, #24]
    ldr r0, [sp, #28]
    orr r0, r0, r1
    str r0, [sp, #28]
    ldr r0, [r5, #16]
    ldr r0, [r0]
    cmp r0, #0
    beq L_00343fcc
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r5, #16]
    str r8, [r0]
L_00343fcc
    add r0, sp, #24
    bl _ZNK4gfl22fs6Result9IsSuccessEv
    cmp r0, #0
    nop
    beq L_00344010
    ldr r1, [r5, #16]
    ldr r0, [sp, #52]
    str r0, [r1]
    ldr r0, [r5, #20]
    cmp r0, #0
    ldrne r1, [sp, #40]
    strne r1, [r0]
    ldr r0, [r5, #24]
    cmp r0, #0
    ldrne r1, [sp, #44]
    strne r1, [r0]
    b L_00344024
L_00344010
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00344024
    ldr r0, [r5, #48]
    cmp r0, #0
    beq L_003441b0
    ldr r1, [sp, #24]
    ldrd r2, [r0]
    orr r1, r1, r2
    str r1, [r0]
    ldr r1, [sp, #28]
    orr r1, r1, r3
    b L_003441ac
L_0034404c
    add r5, r4, #16
    add r0, sp, #8
    bl _ZN4gfl22fs6ResultC1Ev
    add r0, r5, #48
    ldr sl, [r5, #20]
    ldm r0, {r0, r9}
    mov r7, r8
    ldr fp, [r5, #16]
    str r0, [sp, #4]
    ldr r0, [r5, #36]
    str r0, [sp, #28]
    add r0, sp, #40
    bl _ZN4gfl22fs6ResultC1Ev
    cmp r9, #0
    nop
    beq L_00344158
    ldr r0, [sp, #4]
    mov r1, r9
    bl func_001677a0
    cmp sl, r0
    str r0, [sp, #24]
    bcs L_003440c4
    ldr r0, [sp, #40]
    mov r3, #0
    mov r2, r3
    orr r0, r0, #128
    str r0, [sp, #40]
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003440c4
    ldr r0, [sp, #4]
    ldr r3, [sp, #28]
    mov r2, fp
    mov r1, r9
    bl func_003421a8
    cmp r0, #0
    ldreq r7, [sp, #24]
    beq L_00344104
    ldr r0, [sp, #44]
    mov r3, #0
    mov r2, r3
    orr r0, r0, #1
    str r0, [sp, #44]
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00344104
    ldrd r0, [sp, #40]
L_00344108
    ldr r2, [sp, #8]
    orr r0, r0, r2
    str r0, [sp, #8]
    ldr r0, [sp, #12]
    orr r0, r0, r1
    str r0, [sp, #12]
    ldr r0, [r5, #48]
    cmp r0, #0
    beq L_00344134
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r8, [r5, #48]
L_00344134
    add r0, sp, #8
    bl _ZNK4gfl22fs6Result9IsSuccessEv
    cmp r0, #0
    nop
    beq L_00344170
    ldr r0, [r5, #24]
    cmp r0, #0
    strne r7, [r0]
    b L_00344184
L_00344158
    ldr r0, [sp, #40]
    ldr r1, [sp, #44]
    mov r7, r8
    orr r0, r0, #1073741824
    str r0, [sp, #40]
    b L_00344108
L_00344170
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00344184
    ldr r0, [r5, #44]
    cmp r0, #0
    beq L_003441b0
    ldr r2, [sp, #8]
    ldr r3, [r0]
    ldr r1, [r0, #4]
    orr r2, r2, r3
    str r2, [r0]
    ldr r2, [sp, #12]
    orr r1, r1, r2
L_003441ac
    str r1, [r0, #4]
L_003441b0
    ldr r0, [r4]
    mov r5, #0
    ldr r1, [r0, #8]
    mov r0, r4
    blx r1
    cmp r0, #1
    ldreq r5, [r4, #64]
    beq L_003441dc
    cmp r0, #5
    cmpne r0, #6
    ldreq r5, [r4, #72]
L_003441dc
    ldr r0, [r6, #12]
    mov r1, r4
    bl func_00349030
    cmp r5, #0
    movne r0, r5
    blne _ZN4gfl26thread5Event6SignalEv
    ldrb r0, [r6, #8]
    cmp r0, #0
    beq L_00343df8
    b L_00344210
L_00344204
    ldrb r0, [r6, #8]
    cmp r0, #0
    beq L_00343de0
L_00344210
    mov r0, #1
    strb r0, [r6, #9]
    add sp, sp, #60
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
