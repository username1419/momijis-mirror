// App::Event::BagEvent Update: bag event state machine.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   CoreParam * App::Event::BagEvent::Update(int param_1,GameManager *param_2)
//
//   {
//     char cVar1;
//     bool bVar2;
//     undefined4 uVar3;
//     CoreParam *pCVar4;
//     FriendManager *pFVar5;
//
//     switch(*(undefined4 *)(param_1 + 8)) {
//     case 0:
//       *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)((int)&param_2->friendManager->field8_0xb + 1);
//       *(int *)(*(int *)(param_1 + 0xa0) + 4) = param_1 + 0xa4;
//       **(undefined1 **)(param_1 + 0xa0) = 0;
//       *(short *)(*(int *)(param_1 + 0xa0) + 0x4a) =
//            (short)*(undefined4 *)(*(int *)&param_2->friendManager->field_0x34 + 0x24);
//       break;
//     case 1:
//       bVar2 = GameSys::GameManager::HasValidBaseProcess(param_2);
//       if (bVar2) {
//         return (CoreParam *)0x0;
//       }
//       *(uint *)(*(int *)&param_2->friendManager->field_0x34 + 0x24) =
//            (uint)*(ushort *)(*(int *)(param_1 + 0xa0) + 0x4a);
//       cVar1 = *(char *)(*(int *)(param_1 + 0xa0) + 0x52);
//       if (cVar1 == '\x02') {
//         *(undefined4 *)(param_1 + 8) = 2;
//         return (CoreParam *)0x0;
//       }
//       if (cVar1 == '\x03') {
//         *(undefined4 *)(param_1 + 8) = 4;
//         return (CoreParam *)0x0;
//       }
//       uVar3 = 6;
//       goto LAB_002de4ec;
//     case 2:
//       *(undefined4 *)(param_1 + 0xcc) = 0;
//       *(undefined4 *)(param_1 + 0xd0) = 0;
//       *(undefined4 *)(param_1 + 0xd4) = 0;
//       *(undefined1 *)(param_1 + 0xcc) = 0;
//       *(char *)(param_1 + 0xcd) = (char)*(undefined2 *)(*(int *)(param_1 + 0xa0) + 0x54);
//       *(undefined1 *)(param_1 + 0xce) = 1;
//       *(undefined2 *)(param_1 + 0xd4) = *(undefined2 *)(*(int *)(param_1 + 0xa0) + 0x4e);
//       FUN_0040349c();
//       OnUnresolved();
//       uVar3 = 3;
//   LAB_002de4ec:
//       *(undefined4 *)(param_1 + 8) = uVar3;
//       return (CoreParam *)0x0;
//     case 3:
//       bVar2 = GameSys::GameManager::HasValidBaseProcess(param_2);
//       if (bVar2) {
//         return (CoreParam *)0x0;
//       }
//       *(undefined1 *)(*(int *)(param_1 + 0xa0) + 0x3a) = 1;
//       if (*(char *)(param_1 + 0xd6) == '\0') {
//         *(undefined2 *)(*(int *)(param_1 + 0xa0) + 0x50) = 4;
//       }
//       else {
//         *(ushort *)(*(int *)(param_1 + 0xa0) + 0x50) = (ushort)*(byte *)(param_1 + 0xd7);
//       }
//       break;
//     case 4:
//       pFVar5 = param_2->friendManager;
//       *(undefined4 *)(param_1 + 0xd8) = 0;
//       *(undefined4 *)(param_1 + 0xdc) = 0;
//       *(undefined4 *)(param_1 + 0xe0) = 0;
//       *(undefined4 *)(param_1 + 0xe4) = 0;
//       *(undefined4 *)(param_1 + 0xe8) = 0;
//       *(undefined4 *)(param_1 + 0xec) = 0;
//       *(undefined4 *)(param_1 + 0xf0) = 0;
//       *(undefined4 *)(param_1 + 0xf4) = 0;
//       pCVar4 = pml::PokeParty::GetMemberPointer
//                          (*(PokeParty **)((int)&pFVar5->field8_0xb + 1),
//                           (uint)*(ushort *)(*(int *)(param_1 + 0xa0) + 0x54));
//       return pCVar4;
//     case 5:
//       *(undefined1 *)(*(int *)(param_1 + 0xa0) + 0x3a) = 2;
//       break;
//     case 6:
//       return (CoreParam *)&DAT_00000001;
//     default:
//       goto switchD_002de440_default;
//     }
//     FUN_00402408();
//     OnUnresolved();
//     *(undefined4 *)(param_1 + 8) = 1;
//   switchD_002de440_default:
//     return (CoreParam *)0x0;
//   }
//
// Retail span 0x002de418..0x002de684 (620 bytes).
#include <App/Event/BagEvent.h>

extern "C"
{
__asm void _ZN3App5Event8BagEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004bf518
    IMPORT func_0040349c
    IMPORT func_0010f144
    IMPORT func_00402408
    IMPORT func_0010f0ec
    IMPORT func_003270e0
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_0044412c
    IMPORT func_004ae7a4
    IMPORT func_004af52c
    IMPORT func_0043d5b8
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #52
    mov r7, r1
    mov r6, #4
    ldr r0, [r0, #8]
    mov sl, #2
    mov r5, #1
    cmp r0, #7
    mov fp, #0
    ldrcc pc, [pc, r0, lsl #2]
    b L_002de660
    DCD 0x002de464
    DCD 0x002de4a0
    DCD 0x002de4f4
    DCD 0x002de538
    DCD 0x002de590
    DCD 0x002de66c
    DCD 0x002de678
    ldr r0, [r7, #36]
    ldr r1, [r0, #12]
    add r0, r4, #164
    str r1, [r0]
    ldr r0, [r4, #160]
    add r1, r4, #164
    str r1, [r0, #4]
    ldr r0, [r4, #160]
    strb fp, [r0]
    ldr r0, [r7, #36]
    ldr r0, [r0, #52]
    ldr r0, [r0, #36]
    ldr r1, [r4, #160]
    strh r0, [r1, #74]
    b L_002de570
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_002de660
    ldr r0, [r7, #36]
    ldr r1, [r4, #160]
    ldr r0, [r0, #52]
    ldrh r1, [r1, #74]
    str r1, [r0, #36]
    ldr r0, [r4, #160]
    ldrb r0, [r0, #82]
    cmp r0, #2
    streq sl, [r4, #8]
    beq L_002de660
    cmp r0, #3
    movne r0, #6
    streq r6, [r4, #8]
    beq L_002de660
L_002de4ec
    str r0, [r4, #8]
    b L_002de660
    ldr r1, [r4, #160]
    str fp, [r4, #204]
    str fp, [r4, #208]
    str fp, [r4, #212]
    strb fp, [r4, #204]
    ldrh r2, [r1, #84]
    strb r2, [r4, #205]
    strb r5, [r4, #206]
    ldrh r1, [r1, #78]
    strh r1, [r4, #212]
    bl func_0040349c
    add r1, r4, #204
    nop
    bl func_0010f144
    mov r0, #3
    nop
    b L_002de4ec
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_002de660
    ldr r0, [r4, #160]
    strb r5, [r0, #58]
    ldrb r0, [r4, #214]
    cmp r0, #0
    ldreq r0, [r4, #160]
    ldrne r1, [r4, #160]
    strheq r6, [r0, #80]
    ldrbne r0, [r4, #215]
    strhne r0, [r1, #80]
L_002de570
    nop
    bl func_00402408
    ldr r1, [r4, #160]
    nop
    bl func_0010f0ec
    str r5, [r4, #8]
    nop
    b L_002de660
    ldr r6, [r4, #160]
    ldr r8, [r7, #36]
    str fp, [r4, #216]
    str fp, [r4, #220]
    str fp, [r4, #224]
    str fp, [r4, #228]
    str fp, [r4, #232]
    str fp, [r4, #236]
    str fp, [r4, #240]
    str fp, [r4, #244]
    ldr r9, [r8, #12]
    ldrh r1, [r6, #84]
    add r5, r4, #216
    mov r0, r9
    bl func_003270e0
    str r0, [sp, #4]
    str r0, [r5]
    str r9, [r5, #16]
    ldr r0, [r8, #4]
    add r8, r4, #224
    add r0, r0, #8
    str r0, [r5, #20]
    ldrh r0, [r6, #76]
    cmp r0, #50
    beq L_002de630
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    mov r3, #0
    mov r1, r0
    mov r2, r3
    add r0, sp, #8
    bl func_0044412c
    str r8, [sp]
    ldrh r2, [r6, #76]
    ldr r0, [sp, #4]
    add r3, r5, #4
    add r1, sp, #8
    bl func_004ae7a4
    strb sl, [r5, #12]
    nop
    b L_002de64c
L_002de630
    ldr r0, [sp, #4]
    add r3, r5, #4
    mov r2, r9
    add r1, r6, #88
    str r8, [sp]
    bl func_004af52c
    strb fp, [r5, #12]
L_002de64c
    add r1, r4, #216
    mov r0, r7
    bl func_0043d5b8
    mov r0, #5
    str r0, [r4, #8]
L_002de660
    add sp, sp, #52
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    ldr r0, [r4, #160]
    strb sl, [r0, #58]
    b L_002de570
    add sp, sp, #52
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
