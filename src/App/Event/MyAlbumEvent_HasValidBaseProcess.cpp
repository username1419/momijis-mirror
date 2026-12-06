// App::Event::MyAlbumEvent vtable slot 4: event state-machine step.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   undefined4
//   App::Event::MyAlbumEvent::vfunc_4
//             (int param_1,GameManager *param_2,undefined4 param_3,undefined4 param_4)
//   {
//     bool bVar1;
//     undefined4 uVar2;
//     int iVar3;
//     undefined4 local_18;
//     local_18 = param_4;
//     switch(*(undefined4 *)(param_1 + 8)) {
//     case 0:
//       FUN_00403ab0();
//       OnUnresolved();
//       uVar2 = 1;
//       goto LAB_002d9dfc;
//     case 1:
//       bVar1 = GameSys::GameManager::HasValidBaseProcess(param_2);
//       if (bVar1) {
//         return 0;
//       }
//       if (*(char *)(param_1 + 0xf0) != '\x01') {
//         if (*(char *)(param_1 + 0xf0) == '\x03') goto LAB_002d9e9c;
//         goto LAB_002d9eb8;
//       }
//       uVar2 = 2;
//   LAB_002d9dfc:
//       *(undefined4 *)(param_1 + 8) = uVar2;
//       break;
//     case 2:
//       __aeabi_memcpy4((void *)(param_1 + 0x160),(void *)(param_1 + 0x24),0xc4);
//       *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(param_1 + 0xe8);
//       *(undefined4 *)(param_1 + 0x228) = *(undefined4 *)(param_1 + 0xec);
//       iVar3 = FUN_00404aa8();
//       *(int *)(iVar3 + 0x50) = param_1 + 0x160;
//       *(undefined4 *)(param_1 + 8) = 3;
//       break;
//     case 3:
//       bVar1 = GameSys::GameManager::HasValidBaseProcess(param_2);
//       if (bVar1) {
//         return 0;
//       }
//       if (*(char *)(param_1 + 0x22c) == '\x05') {
//   LAB_002d9e9c:
//         local_18 = 0;
//         FUN_004328b0(param_2,&local_18);
//         return 0;
//       }
//       if (*(char *)(param_1 + 0x22c) != '\x04') {
//         *(undefined4 *)(param_1 + 8) = 0;
//         return 0;
//       }
//   LAB_002d9eb8:
//       *(undefined4 *)(param_1 + 8) = 4;
//       break;
//     case 4:
//       return 1;
//     }
//     return 0;
//   }
//
// Retail span 0x002d9dac..0x002d9ecc (288 bytes); words the walker does not
// reach are literal pools / switch tables / inline strings and stay DCD.
#include <App/Event/MyAlbumEvent.h>

extern "C"
{
__asm void _ZN3App5Event12MyAlbumEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00403ab0
    IMPORT func_0010f0bc
    IMPORT func_004bf518
    IMPORT __aeabi_memcpy4
    IMPORT func_00404aa8
    IMPORT func_004328b0
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #8]
    mov r6, #0
    mov r7, #4
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b L_002d9ebc
    DCD 0x002d9de4
    DCD 0x002d9e04
    DCD 0x002d9e34
    DCD 0x002d9e6c
    DCD 0x002d9ec4
    nop
    bl func_00403ab0
    add r1, r4, #24
    nop
    bl func_0010f0bc
    mov r0, #1
L_002d9dfc
    str r0, [r4, #8]
    b L_002d9ebc
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_002d9ebc
    ldrb r0, [r4, #240]
    cmp r0, #1
    moveq r0, #2
    beq L_002d9dfc
    cmp r0, #3
    beq L_002d9e9c
    b L_002d9eb8
    mov r2, #196
    add r1, r4, #36
    add r0, r4, #352
    bl __aeabi_memcpy4
    ldr r0, [r4, #232]
    str r0, [r4, #548]
    ldr r0, [r4, #236]
    str r0, [r4, #552]
    bl func_00404aa8
    add r1, r4, #352
    str r1, [r0, #80]
    mov r0, #3
    str r0, [r4, #8]
    b L_002d9ebc
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_002d9ebc
    ldrb r0, [r4, #556]
    cmp r0, #5
    beq L_002d9e9c
    cmp r0, #4
    strne r6, [r4, #8]
    beq L_002d9eb8
    b L_002d9ebc
L_002d9e9c
    mov r1, sp
    mov r0, r5
    str r6, [sp]
    bl func_004328b0
    nop
    nop
    b L_002d9ebc
L_002d9eb8
    str r7, [r4, #8]
L_002d9ebc
    mov r0, #0
    pop {r3, r4, r5, r6, r7, pc}
    mov r0, #1
    pop {r3, r4, r5, r6, r7, pc}
}
}
