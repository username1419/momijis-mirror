// App::Event::BoxEvent vfunc_4: box event state machine.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   undefined4 App::Event::BoxEvent::Update(int param_1,int param_2)
//
//   {
//     byte bVar1;
//     CtrHeapBase *pCVar2;
//     int iVar3;
//     undefined4 *puVar4;
//     CommonMessageWindowManipulator *this;
//     undefined4 uVar5;
//
//     uVar5 = *(undefined4 *)(param_2 + 0x14);
//     pCVar2 = gfl2::heap::Manager::GetHeapByHeapId(New_Name_(5));
//     iVar3 = *(int *)(param_1 + 0x20);
//     if (iVar3 == 2) {
//       iVar3 = FUN_004b78e4(uVar5,*(undefined4 *)(param_1 + 0x94));
//       if (iVar3 != 0) {
//         return 0;
//       }
//       *(undefined4 *)(param_1 + 0x94) = 0;
//       iVar3 = FUN_004bf090(param_1);
//       if (iVar3 == 0) {
//         switch(*(undefined1 *)(param_1 + 0x8e)) {
//         case 0xf8:
//         case 0xf9:
//         case 0xfa:
//         case 0xfc:
//         case 0xfd:
//           uVar5 = FUN_002da6c8(param_2);
//           FUN_002da718(uVar5,*(undefined4 *)(param_1 + 0xb0),param_1 + 0x24,param_1 + 0x98);
//           uVar5 = 0xe;
//           break;
//         default:
//           if (0x1d < *(byte *)(param_1 + 0x90)) {
//             *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) - 0x1e;
//             *(undefined1 *)(param_1 + 0x8f) = 0xff;
//           }
//           *(undefined4 *)(param_1 + 0x20) = 3;
//           return 0;
//         }
//         goto LAB_002deb0c;
//       }
//       bVar1 = *(byte *)(param_1 + 0x90);
//     }
//     else {
//       if (1 < iVar3) {
//         if (iVar3 == 3) {
//           puVar4 = *(undefined4 **)(param_1 + 0xb4);
//           if (puVar4 != (undefined4 *)0x0) {
//             (**(code **)*puVar4)
//                       (puVar4,*(undefined1 *)(param_1 + 0x8e),*(undefined1 *)(param_1 + 0x8f),
//                        *(undefined1 *)(param_1 + 0x90));
//             (**(code **)(**(int **)(param_1 + 0xb4) + 4))
//                       (*(int **)(param_1 + 0xb4),*(undefined1 *)(param_1 + 0x86));
//           }
//           FUN_0044b214(*(undefined4 *)(param_1 + 0x28),pCVar2);
//           FUN_00457124(*(undefined4 *)(param_1 + 0xb0));
//           if (*(int *)(param_1 + 0xb0) != 0) {
//             this = (CommonMessageWindowManipulator *)FUN_002cd5c0();
//             operator_delete(this);
//             *(undefined4 *)(param_1 + 0xb0) = 0;
//           }
//           *(undefined4 *)(param_1 + 0x20) = 0xf;
//           return 1;
//         }
//         if (iVar3 != 0xe) {
//           return 0;
//         }
//         *(undefined4 *)(param_1 + 0x20) = 0;
//         return 0;
//       }
//       if (iVar3 != 0) {
//         if (iVar3 != 1) {
//           return 0;
//         }
//         uVar5 = 2;
//   LAB_002deb0c:
//         *(undefined4 *)(param_1 + 0x20) = uVar5;
//         return 0;
//       }
//       iVar3 = FUN_004bf090(param_1);
//       if (iVar3 == 0) {
//         iVar3 = FUN_004009ec();
//         *(int *)(param_1 + 0x94) = iVar3;
//         uVar5 = *(undefined4 *)(param_1 + 0xb0);
//         *(int *)(iVar3 + 0x48) = param_1 + 0x24;
//         *(undefined4 *)(iVar3 + 0x4c) = uVar5;
//         *(int *)(iVar3 + 0x50) = param_1 + 0x98;
//         *(undefined4 *)(param_1 + 0x20) = 1;
//         return 0;
//       }
//       bVar1 = *(byte *)(param_1 + 0x90);
//     }
//     if (0x1d < bVar1) {
//       *(byte *)(param_1 + 0x90) = bVar1 - 0x1e;
//       *(undefined1 *)(param_1 + 0x8f) = 0xff;
//     }
//     *(undefined1 *)(param_1 + 0x8e) = 0xfe;
//     *(undefined4 *)(param_1 + 0x20) = 3;
//     return 0;
//   }
//
// Retail span 0x002de9b8..0x002debb8 (512 bytes).
#include <App/Event/BoxEvent.h>

extern "C"
{
__asm void _ZN3App5Event8BoxEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_004bf090
    IMPORT func_004009ec
    IMPORT func_004b78e4
    IMPORT func_002da6c8
    IMPORT func_002da718
    IMPORT func_0044b214
    IMPORT func_00457124
    IMPORT func_002cd5c0
    IMPORT _ZdlPv
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, r0
    mov r5, r1
    mov r0, #5
    ldr r6, [r1, #20]
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r7, r0
    ldr r0, [r4, #32]
    mov fp, #0
    mov r8, #255
    cmp r0, #2
    mov sl, #254
    mov r9, #3
    beq L_002dea7c
    bge L_002dea0c
    cmp r0, #0
    beq L_002dea20
    cmp r0, #1
    moveq r0, #2
    bne L_002deb30
    b L_002deb0c
L_002dea0c
    cmp r0, #3
    beq L_002deb38
    cmp r0, #14
    streq fp, [r4, #32]
    b L_002deb30
L_002dea20
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    beq L_002dea50
    ldrb r0, [r4, #144]
    cmp r0, #30
    bcc L_002deab8
L_002dea40
    sub r0, r0, #30
    strb r0, [r4, #144]
    strb r8, [r4, #143]
    b L_002deab8
L_002dea50
    nop
    bl func_004009ec
    str r0, [r4, #148]
    ldr r3, [r4, #176]
    add r0, r0, #72
    add r1, r4, #36
    add ip, r4, #152
    stm r0, {r1, r3, ip}
    mov r2, #1
    str r2, [r4, #32]
    b L_002deb30
L_002dea7c
    ldr r1, [r4, #148]
    mov r0, r6
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_002deb30
    mov r0, r4
    str fp, [r4, #148]
    bl func_004bf090
    cmp r0, #0
    nop
    beq L_002deac4
    ldrb r0, [r4, #144]
    cmp r0, #30
    bcs L_002dea40
L_002deab8
    strb sl, [r4, #142]
    str r9, [r4, #32]
    b L_002deb30
L_002deac4
    ldrb r0, [r4, #142]
    sub r0, r0, #248
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b L_002deb14
    DCD 0x002deaf0
    DCD 0x002deaf0
    DCD 0x002deaf0
    DCD 0x002deb14
    DCD 0x002deaf0
    DCD 0x002deaf0
    mov r0, r5
    bl func_002da6c8
    ldr r1, [r4, #176]
    add r3, r4, #152
    add r2, r4, #36
    bl func_002da718
    mov r0, #14
L_002deb0c
    str r0, [r4, #32]
    b L_002deb30
L_002deb14
    ldrb r0, [r4, #144]
    cmp r0, #30
    bcc L_002deb2c
    sub r0, r0, #30
    strb r0, [r4, #144]
    strb r8, [r4, #143]
L_002deb2c
    str r9, [r4, #32]
L_002deb30
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}
L_002deb38
    ldr r0, [r4, #180]
    cmp r0, #0
    beq L_002deb70
    ldr r1, [r0]
    ldrb r3, [r4, #144]
    ldrb r2, [r4, #143]
    ldr ip, [r1]
    ldrb r1, [r4, #142]
    blx ip
    ldr r0, [r4, #180]
    ldrb r1, [r4, #134]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
L_002deb70
    ldr r0, [r4, #40]
    mov r1, r7
    bl func_0044b214
    ldr r0, [r4, #176]
    nop
    bl func_00457124
    ldr r0, [r4, #176]
    cmp r0, #0
    beq L_002deba8
    bl func_002cd5c0
    nop
    nop
    bl _ZdlPv
    str fp, [r4, #176]
L_002deba8
    mov r0, #15
    str r0, [r4, #32]
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}
}
}
