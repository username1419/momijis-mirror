// virtual slot +0x10 (Update).
//
// NetEvent::JoinFestaPlayerListShow::JoinFestaPlayerListShowEvent
//
// Retail span 0x0043984c..0x00439bd0 (900 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// GameManager *
// NetEvent::JoinFestaPlayerListShow::JoinFestaPlayerListShowEvent::Update(int param_1,int param_2)
//
// {
//   FadeManager *pFVar1;
//   int iVar2;
//   int iVar3;
//   uint uVar4;
//   int *piVar5;
//   int *piVar6;
//   uint uVar7;
//   int *piVar8;
//   uint uVar9;
//   int iVar10;
//   undefined4 *puVar11;
//   GameManager *pGVar12;
//   bool bVar13;
//   wchar16 awStack_c8 [14];
//   PhotoData aPStack_ac [92];
//   undefined1 *local_50;
//   undefined4 uStack_4c;
//   undefined4 uStack_48;
//   undefined4 uStack_44;
//   undefined1 local_40;
//   undefined1 *local_38;
//   undefined4 uStack_34;
//   undefined4 uStack_30;
//   undefined4 uStack_2c;
//
//   pFVar1 = gfl2::base::SingletonAccessor<gfl2::Fade::FadeManager>::GetInstance();
//   iVar2 = *(int *)(param_1 + 8);
//   pGVar12 = (GameManager *)0x0;
//   if (iVar2 == 0) {
//     iVar2 = FUN_004b78e4(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_1 + 0x28));
//     bVar13 = iVar2 == 0;
//     if (bVar13) {
//       iVar2 = 4;
//     }
//     pGVar12 = (GameManager *)(uint)bVar13;
//     if (bVar13) {
//       *(int *)(param_1 + 8) = iVar2;
//     }
//     else {
//       iVar10 = *(int *)(param_1 + 0x20);
//       iVar2 = 0;
//       if (iVar10 != 0) {
//         iVar2 = *(int *)(iVar10 + 0x10);
//       }
//       if (iVar10 != 0 && iVar2 != 0) {
//         gfl2::Fade::FadeManager::ForceDefaultOut(pFVar1,4);
//         *(undefined4 *)(param_1 + 8) = 1;
//       }
//     }
//   }
//   else if (iVar2 == 1) {
//     iVar2 = gfl2::Fade::FadeManager::IsEnd(pFVar1,4);
//     if (iVar2 != 0) {
//       piVar8 = *(int **)(param_1 + 0x20);
//       piVar5 = *(int **)(param_1 + 0x2c);
//       iVar2 = *piVar8;
//       if (piVar5 != (int *)0x0) {
//         piVar8 = (int *)*piVar5;
//       }
//       iVar10 = *(int *)(iVar2 + 4);
//       if (piVar5 != (int *)0x0) {
//         piVar8 = (int *)piVar8[1];
//         while (piVar8 != (int *)*piVar5) {
//           if (piVar8 == (int *)*piVar5) {
//             piVar8 = (int *)*piVar5;
//           }
//           else {
//             piVar6 = (int *)piVar8[1];
//             *(int **)(*piVar8 + 4) = piVar6;
//             *(int *)piVar8[1] = *piVar8;
//             *(undefined1 *)(piVar8 + 0x26) = 0;
//             *piVar8 = 0;
//             piVar8[1] = 0;
//             piVar5[4] = piVar5[4] + -1;
//             piVar8 = piVar6;
//           }
//         }
//       }
//       if (iVar10 != iVar2) {
//         do {
//           iVar3 = *(int *)(param_1 + 0x2c);
//           if ((iVar3 == 0) || (*(uint *)(iVar3 + 8) <= *(uint *)(iVar3 + 0x10))) break;
//           __aeabi_memclr(aPStack_ac,0x5c);
//           piVar8 = (int *)0x0;
//           local_40 = 0;
//           __aeabi_memclr(awStack_c8,0x1a);
//           iVar3 = NetAppLib::JoinFesta::JoinFestaPersonalData::GetPacketPhotoData
//                             ((JoinFestaPersonalData *)(iVar10 + 8),aPStack_ac);
//           if (iVar3 == 0) break;
//           NetAppLib::JoinFesta::JoinFestaPersonalData::GetName
//                     ((JoinFestaPersonalData *)(iVar10 + 8),awStack_c8);
//           NetAppLib::JoinFesta::JoinFestaPersonalData::GetJoinFestaFriendKey();
//           local_50 = local_38;
//           uStack_4c = uStack_34;
//           uStack_48 = uStack_30;
//           uStack_44 = uStack_2c;
//           puVar11 = *(undefined4 **)(param_1 + 0x2c);
//           uVar7 = 0;
//           piVar5 = (int *)*puVar11;
//           uVar9 = puVar11[2];
//           uVar4 = puVar11[3];
//           if (uVar9 != 0) {
//             do {
//               if (*(char *)(puVar11[1] + uVar4 * 0xa0 + 0x98) == '\0') {
//                 uVar7 = uVar4 + 1;
//                 puVar11[3] = uVar7;
//                 if (uVar9 <= uVar7) {
//                   uVar7 = 0;
//                 }
//                 puVar11[3] = uVar7;
//                 piVar8 = (int *)(puVar11[1] + uVar4 * 0xa0);
//                 break;
//               }
//               uVar4 = uVar4 + 1;
//               if (uVar9 <= uVar4) {
//                 uVar4 = 0;
//               }
//               uVar7 = uVar7 + 1;
//             } while (uVar7 < uVar9);
//           }
//           *(undefined1 *)(piVar8 + 0x26) = 1;
//           local_38 = (undefined1 *)awStack_c8;
//           __aeabi_memcpy4(piVar8 + 2,awStack_c8,0x89);
//           piVar8[1] = (int)piVar5;
//           *piVar8 = *piVar5;
//           *(int **)(*piVar5 + 4) = piVar8;
//           *piVar5 = (int)piVar8;
//           puVar11[4] = puVar11[4] + 1;
//           if (iVar3 != 0) {
//             iVar10 = *(int *)(iVar10 + 4);
//           }
//         } while (iVar3 != 0 && iVar10 != iVar2);
//       }
//       pGVar12 = gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance();
//       return pGVar12;
//     }
//   }
//   else if (iVar2 == 2) {
//     gfl2::Fade::FadeManager::RequestIn(pFVar1,4,1,2);
//     if (*(char *)(param_1 + 0x24) != '\0') {
//       FUN_004394d8(param_1);
//     }
//     *(undefined4 *)(param_1 + 8) = 3;
//   }
//   else if ((iVar2 == 3) && (iVar2 = gfl2::Fade::FadeManager::IsEnd(pFVar1,4), iVar2 != 0)) {
//     piVar8 = *(int **)(param_1 + 0x20);
//     if (piVar8 != (int *)0x0) {
//       piVar5 = *(int **)(*piVar8 + 4);
//       while (piVar6 = piVar5, piVar6 != (int *)*piVar8) {
//         piVar5 = (int *)*piVar8;
//         if (piVar6 != (int *)*piVar8) {
//           piVar5 = (int *)piVar6[1];
//           *(int **)(*piVar6 + 4) = piVar5;
//           *(int *)piVar6[1] = *piVar6;
//           *(undefined1 *)(piVar6 + 0xb6) = 0;
//           *piVar6 = 0;
//           piVar6[1] = 0;
//           piVar8[4] = piVar8[4] + -1;
//         }
//       }
//     }
//     *(undefined4 *)(param_1 + 8) = 0;
//   }
//   return pGVar12;
// }
extern "C"
{
__asm void _ZN8NetEvent23JoinFestaPlayerListShow28JoinFestaPlayerListShowEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT __aeabi_memcpy4
    IMPORT __aeabi_memclr4
    IMPORT func_0035f1ac
    IMPORT func_0035f81c
    IMPORT func_0035fa8c
    IMPORT func_0035fe70
    IMPORT func_004394d8
    IMPORT func_0043da94
    IMPORT func_004b78e4
    IMPORT func_004c7b90
    IMPORT func_004c7e70
    IMPORT func_004c83bc
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #164
    mov r4, r0
    mov r5, r1
    bl func_0035fe70
    mov r6, r0
    ldr r0, [r4, #8]
    mov r8, #1
    mov fp, #0
    cmp r0, #0
    beq L_00439898
    cmp r0, #1
    mov r7, #0
    beq L_004398e0
    cmp r0, #2
    beq L_00439b14
    cmp r0, #3
    bne L_00439bc4
    b L_00439b44
L_00439898
    ldr r1, [r4, #40]
    ldr r0, [r5, #20]
    bl func_004b78e4
    cmp r0, #0
    moveq r0, #4
    moveq fp, #1
    beq L_00439ac8
    ldr r0, [r4, #32]
    cmp r0, #0
    ldrne r0, [r0, #16]
    cmpne r0, #0
    beq L_00439bc4
    mov r1, #4
    mov r0, r6
    bl func_0035f1ac
    str r8, [r4, #8]
    nop
    b L_00439bc4
L_004398e0
    mov r1, #4
    mov r0, r6
    bl func_0035f81c
    cmp r0, #0
    nop
    beq L_00439bc4
    ldr r0, [r4, #32]
    ldr r3, [r4, #44]
    ldr r1, [r0]
    cmp r3, #0
    ldrne r0, [r3]
    mov sl, r1
    ldr r5, [r1, #4]
    ldrne r1, [r0, #4]
    beq L_00439964
L_0043991c
    ldr r0, [r3]
    cmp r1, r0
    beq L_00439964
    cmp r1, r0
    mov r2, r1
    ldreq r1, [r3]
    beq L_0043991c
    ldrd r0, [r2]
    str r1, [r0, #4]
    ldm r2, {r0, ip}
    str r0, [ip]
    strb r7, [r2, #152]
    str r7, [r2]
    str r7, [r2, #4]
    ldr r0, [r3, #16]
    sub r0, r0, #1
    str r0, [r3, #16]
    b L_0043991c
L_00439964
    cmp r5, sl
    beq L_00439ab0
L_0043996c
    ldr r0, [r4, #44]
    add r6, r5, #8
    cmp r0, #0
    beq L_00439ab0
    ldr r1, [r0, #16]
    ldr r0, [r0, #8]
    cmp r0, r1
    bls L_00439ab0
    mov r8, sp
    mov r1, #92
    add r0, sp, #28
    bl __aeabi_memclr4
    mov r7, #0
    mov r1, #26
    mov r0, r8
    strb r7, [sp, #136]
    bl __aeabi_memclr4
    mov r8, sp
    add r1, sp, #28
    mov r0, r6
    bl func_004c7b90
    movs r9, r0
    nop
    beq L_00439ad0
    mov r1, r8
    mov r0, r6
    bl func_004c83bc
    mov r1, r6
    add r0, sp, #144
    bl func_004c7e70
    add ip, sp, #144
    ldm ip, {r0, r1, r2, r3}
    add ip, sp, #120
    stm ip, {r0, r1, r2, r3}
L_004399f4
    cmp r9, #0
    beq L_00439ab0
    ldr r6, [r4, #44]
    mov r2, #0
    ldr r8, [r6]
    str sp, [sp, #144]
    ldr r3, [r6, #8]
    ldr r0, [r6, #12]
    cmp r3, #0
    ldrhi ip, [r6, #4]
    movhi r1, #152
    bls L_00439a50
L_00439a24
    add lr, r0, r0, lsl #2
    add lr, r1, lr, lsl #5
    ldrb lr, [ip, lr]
    cmp lr, #0
    beq L_00439af0
    add r0, r0, #1
    cmp r3, r0
    movls r0, #0
    add r2, r2, #1
    cmp r3, r2
    bhi L_00439a24
L_00439a50
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00439a64
    mov r0, #1
    strb r0, [r7, #152]
    ldr r1, [sp, #144]
    mov r2, #137
    add r0, r7, #8
    bl __aeabi_memcpy4
    str r8, [r7, #4]
    ldr r0, [r8]
    cmp r9, #0
    str r0, [r7]
    ldr r0, [r8]
    str r7, [r0, #4]
    str r7, [r8]
    ldr r0, [r6, #16]
    add r0, r0, #1
    str r0, [r6, #16]
    ldrne r5, [r5, #4]
    cmpne r5, sl
    bne L_0043996c
L_00439ab0
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    add r1, r4, #44
    nop
    bl func_0043da94
    mov r0, #2
L_00439ac8
    str r0, [r4, #8]
    b L_00439bc4
L_00439ad0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_004399f4
L_00439af0
    add r1, r0, #1
    cmp r1, r3
    str r1, [r6, #12]
    movcs r1, #0
    add r0, r0, r0, lsl #2
    str r1, [r6, #12]
    adds r7, ip, r0, lsl #5
    bne L_00439a64
    b L_00439a50
L_00439b14
    mov r3, #2
    mov r2, #1
    mov r1, #4
    mov r0, r6
    bl func_0035fa8c
    ldrb r0, [r4, #36]
    cmp r0, #0
    movne r0, r4
    blne func_004394d8
    mov r0, #3
    str r0, [r4, #8]
    b L_00439bc4
L_00439b44
    mov r1, #4
    mov r0, r6
    bl func_0035f81c
    cmp r0, #0
    nop
    beq L_00439bc4
    ldr r2, [r4, #32]
    cmp r2, #0
    ldrne r0, [r2]
    ldrne r0, [r0, #4]
    beq L_00439bc0
L_00439b70
    ldr r1, [r2]
    cmp r0, r1
    beq L_00439bc0
    ldr r3, [r2]
    mov r1, r0
    cmp r0, r3
    moveq r0, r3
    beq L_00439b70
    ldr r3, [r1]
    ldr r0, [r1, #4]
    str r0, [r3, #4]
    ldm r1, {r3, ip}
    str r3, [ip]
    strb r7, [r1, #728]
    str r7, [r1]
    str r7, [r1, #4]
    ldr r1, [r2, #16]
    sub r1, r1, #1
    str r1, [r2, #16]
    b L_00439b70
L_00439bc0
    str r7, [r4, #8]
L_00439bc4
    add sp, sp, #164
    mov r0, fp
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
