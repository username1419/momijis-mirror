// app::event::CaptureTutorialEvent vtable slot 4: two-step event state machine
// (0x8 state, 0x18 the manager created by FUN_00404128, 0x1c its argument).
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   bool app::event::CaptureTutorialEvent::Update(void *pArg)
//   {
//     int state = *(int *)(this + 8);
//     int result = 0;
//     if (state == 0) {
//       *(undefined4 *)(this + 0x18) = FUN_00404128(*(undefined4 *)(this + 0x1c));
//       state = 1;
//     }
//     if (state == 1) {
//       if (FUN_004b78e4(*(undefined4 *)(pArg + 0x14), *(undefined4 *)(this + 0x18)) != 0) {
//         *(int *)(this + 8) = state;
//         return 0;
//       }
//       state = 2;
//     }
//     if (state == 2) result = 1;
//     *(int *)(this + 8) = state;
//     return result;
//   }
//
// Retail span 0x0031aea4..0x0031af0c (104 bytes).
#include <app/event/CaptureTutorialEvent.h>

extern "C"
{
__asm void _ZN3app5event20CaptureTutorialEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00404128
    IMPORT func_004b78e4
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, #0
    ldr r4, [r0, #8]
    ldr r7, [r1, #20]
    cmp r4, #0
    beq L_0031aed4
    cmp r4, #1
    beq L_0031aee4
    cmp r4, #2
    beq L_0031aefc
    b L_0031af00
L_0031aed4
    ldr r0, [r5, #28]
    bl func_00404128
    mov r4, #1
    str r0, [r5, #24]
L_0031aee4
    ldr r1, [r5, #24]
    mov r0, r7
    bl func_004b78e4
    cmp r0, #0
    moveq r4, #2
    bne L_0031af00
L_0031aefc
    mov r6, #1
L_0031af00
    mov r0, r6
    str r4, [r5, #8]
    pop {r4, r5, r6, r7, r8, pc}
}
}
