// gfl2::ui::Device slot 0 -- shared poll/update loop. Bumps the frame
// counter, samples channel B (implementer raw read, derived-state remap,
// per-N-frame repeat snapshot), then channel A (optionally from the log
// player instead of the implementer), and finally snapshots/clears channel A.
//
// C++ equivalent (Ghidra decompilation, see notes/ui_input.md):
//   void gfl2::ui::Device::Update()
//   {
//     ++frameCount;
//     pDeviceImplementer->vfunc_2();                       // frame start
//     memcpy(pRawPreviousB, pRawCurrentB, pDeviceImplementer->vfunc_4());
//     pDeviceImplementer->vfunc_3(pRawCurrentB);           // sample raw
//     vfunc_4(pStateB, pRawCurrentB, pRawPreviousB);       // derive state
//     if (frameCount % kRepeatIntervalTable[repeatIntervalIndex] == 0) {
//       memcpy(pStateSnapshotB, pStateB, pDeviceImplementer->vfunc_5());
//       memset(pStateB, 0, pDeviceImplementer->vfunc_5());
//     }
//     memcpy(pRawPreviousA, pRawCurrentA, pDeviceImplementer->vfunc_4());
//     if (!useAnimationInput) {
//       pDeviceImplementer->vfunc_3(pRawCurrentA);
//     } else {
//       pLogPlayer->ReadFrame(pRawCurrentA);       // 0x004b42cc
//       pLogPlayer->vfunc_0();                     // 0x0034fb78
//       if (pLogPlayer->Advance()) {               // 0x004b521c
//         if (!animationActive) useAnimationInput = false;
//         else { animationReset = false; pLogPlayer->playIndex = 0;
//                useAnimationInput = true; }
//       }
//     }
//     if (animationReset) {
//       if (pLogRecorder->vfunc_0()) pLogRecorder->vfunc_1();  // 0x4b4360/0x34d8d8
//       else animationReset = false;
//     }
//     pRepeatTimer->vfunc_0();                     // 0x0034da18
//     if (!RawStateEquals()) pRepeatTimer->vfunc_1();        // 0x0034da0c
//     vfunc_4(pStateA, pRawCurrentA, pRawPreviousA);
//     if (frameCount % kRepeatIntervalTable[repeatIntervalIndex] != 0) return;
//     memcpy(pStateSnapshotA, pStateA, pDeviceImplementer->vfunc_5());
//     memset(pStateA, 0, pDeviceImplementer->vfunc_5());
//   }
//
// Retail span 0x0034f420..0x0034f650 (560 bytes); the last word is the
// 0x0066f038 repeat-interval table pointer.
extern "C"
{
__asm void _ZN4gfl22ui6Device6UpdateEv()
{
    IMPORT __aeabi_memclr
    IMPORT __aeabi_uidivmod
    IMPORT __aeabi_memcpy
    IMPORT func_0034da18
    IMPORT func_0034fb78
    IMPORT func_004b42cc
    IMPORT func_004b4360
    IMPORT func_004b521c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    add r0, r0, #1
    str r0, [r4, #24]
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    add r1, r4, #56
    mov r2, r0
    ldm r1, {r1, r3}
    mov r0, r3
    bl __aeabi_memcpy
    ldr r0, [r4, #4]
    ldr r1, [r4, #56]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2
    ldr r0, [r4]
    ldr r1, [r4, #64]
    ldr ip, [r0, #16]
    ldrd r2, [r4, #56]
    mov r0, r4
    blx ip
    ldrb r0, [r4, #20]
    ldr r6, [pc, #428]
    ldrb r1, [r6, r0]
    ldr r0, [r4, #24]
    bl __aeabi_uidivmod
    cmp r1, #0
    bne 0x34f4e0
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    mov r5, r0
    ldr r0, [r4, #68]
    ldr r1, [r4, #64]
    mov r2, r5
    bl __aeabi_memcpy
    ldr r0, [r4, #64]
    mov r1, r5
    bl __aeabi_memclr
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    add r1, r4, #36
    mov r2, r0
    ldm r1, {r1, r3}
    mov r0, r3
    bl __aeabi_memcpy
    ldrb r0, [r4, #31]
    mov r5, #0
    cmp r0, #0
    beq 0x34f570
    ldr r0, [r4, #12]
    ldr r1, [r4, #36]
    bl func_004b42cc
    ldr r0, [r4, #12]
    nop
    bl func_0034fb78
    ldr r0, [r4, #12]
    nop
    bl func_004b521c
    cmp r0, #0
    nop
    beq 0x34f584
    ldrb r0, [r4, #32]
    cmp r0, #0
    strbeq r5, [r4, #31]
    beq 0x34f584
    strb r5, [r4, #30]
    ldr r0, [r4, #12]
    mov r1, #0
    str r1, [r0, #8]
    mov r0, #1
    strb r0, [r4, #31]
    b L_0034f584
    ldr r0, [r4, #4]
    ldr r1, [r4, #36]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2
L_0034f584
    ldrb r0, [r4, #30]
    cmp r0, #0
    beq 0x34f5a8
    ldr r0, [r4, #16]
    bl func_004b4360
    cmp r0, #0
    ldrne r0, [r4, #16]
    strbeq r5, [r4, #30]
    blne 0x34d8d8
    ldr r0, [r4, #8]
    bl func_0034da18
    ldr r0, [r4]
    ldr r1, [r0, #12]
    mov r0, r4
    blx r1
    cmp r0, #0
    ldreq r0, [r4, #8]
    bleq 0x34da0c
    ldr r1, [r4]
    mov r0, r4
    ldr ip, [r1, #16]
    ldr r1, [r4, #44]
    ldrd r2, [r0, #36]
    blx ip
    ldrb r0, [r4, #20]
    ldrb r1, [r6, r0]
    ldr r0, [r4, #24]
    bl __aeabi_uidivmod
    cmp r1, #0
    nop
    bne 0x34f648
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    add r1, r4, #44
    mov r2, r0
    ldm r1, {r1, r3}
    mov r0, r3
    bl __aeabi_memcpy
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    ldr r2, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, r0
    mov r0, r2
    b __aeabi_memclr
    pop {r4, r5, r6, pc}
    DCD 0x0066f038
}
}
