// App::PokeList::PokeListDraw vfunc_23: updates the list rows from the button/responder state.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void App::PokeList::PokeListDraw::UpdateState(UIResponder *param_1)
//
//   {
//     char cVar1;
//     undefined1 uVar2;
//     undefined4 uVar3;
//     int iVar4;
//     ButtonManager *this;
//     uint uVar5;
//     uint uVar6;
//     bool bVar7;
//
//     if (param_1[1].field13_0x1c != 0) {
//       FUN_002e3690();
//     }
//     if (*(int *)&param_1[1].field_0x20 != 0) {
//       FUN_002e24cc();
//     }
//     switch(param_1->field_0xa0) {
//     case 1:
//       iVar4 = (**(code **)(param_1->vtablePointer + 0x6c))(param_1);
//       if (iVar4 != 0) {
//         FUN_002e7ec4(param_1);
//         return;
//       }
//       break;
//     case 2:
//       iVar4 = FUN_002e7ffc(param_1,1);
//       if (iVar4 != 0) {
//         if (*(int *)&param_1->field_0xc8 != 0) {
//           uVar3 = FUN_002e10fc(*(undefined4 *)&param_1->field_0xa8);
//           FUN_002df648(*(undefined4 *)&param_1->field_0xc8,uVar3);
//           FUN_002df438(*(undefined4 *)&param_1->field_0xc8,1);
//         }
//         app::ui::UIResponder::SetInputEnabled(param_1,true);
//         param_1->field_0xa0 = 3;
//         return;
//       }
//       break;
//     case 3:
//       if (*(char *)(*(int *)&param_1->field_0xac + 0xe) != '\0') {
//         if (param_1[1].field_0x34 == '\x03') {
//           iVar4 = FUN_002e030c(*(undefined4 *)&param_1->field_0xa4,8);
//           if (iVar4 != 0) {
//             param_1[1].field_0x34 = 0;
//           }
//         }
//         else if ((param_1[1].field_0x34 == '\x04') &&
//                 (iVar4 = FUN_002e030c(*(undefined4 *)&param_1->field_0xa4,7), iVar4 != 0)) {
//           cVar1 = *(char *)(*(int *)&param_1->field_0xac + 0xe);
//           if (cVar1 == '\x01') {
//             iVar4 = FUN_002e35b4(param_1[1].field13_0x1c);
//             if (iVar4 != 0) {
//               *(undefined1 *)(*(int *)&param_1->field_0xac + 0xe) = 0;
//             }
//           }
//           else if (cVar1 == '\x02') {
//             FUN_002e2390(*(undefined4 *)&param_1[1].field_0x20);
//           }
//           param_1[1].field_0x35 = 1;
//           param_1[1].field_0x34 = 0;
//         }
//       }
//       uVar6 = 0;
//       if ((param_1[1].field13_0x1c != 0) &&
//          (bVar7 = *(char *)(param_1[1].field13_0x1c + 0x11) != '\0', uVar6 = (uint)bVar7, !bVar7)) {
//         uVar6 = 0;
//       }
//       if (*(int *)&param_1[1].field_0x20 != 0) {
//         if (*(char *)(*(int *)&param_1[1].field_0x20 + 0x12) == '\0' && uVar6 == 0) {
//           uVar6 = 0;
//         }
//         else {
//           uVar6 = 1;
//         }
//       }
//       this = FUN_004a8b9c(*(undefined4 **)&param_1->field_0xa4);
//       uVar5 = app::tool::ButtonManager::IsButtonActive(this,7);
//       if ((uVar5 & uVar6) != 0) {
//         app::tool::ButtonManager::SetButtonPassive(this,7,true);
//         return;
//       }
//       if (uVar5 == 0 && uVar6 == 0) {
//         app::tool::ButtonManager::SetButtonActive(this,7,true);
//         return;
//       }
//       break;
//     case 4:
//       uVar2 = 5;
//       goto LAB_002e4840;
//     case 5:
//       if (*(undefined4 **)&param_1->field_0x88 != (undefined4 *)0x0) {
//         (**(code **)**(undefined4 **)&param_1->field_0x88)();
//       }
//       uVar2 = 6;
//   LAB_002e4840:
//       param_1->field_0xa0 = uVar2;
//       return;
//     }
//     return;
//   }
//
// Retail span 0x002e460c..0x002e4848 (572 bytes).
#include <App/PokeList/PokeListDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeListDraw11UpdateStateEv()
{
    IMPORT func_002e3690
    IMPORT func_002e24cc
    IMPORT func_002e7ec4
    IMPORT func_002e7ffc
    IMPORT func_002e10fc
    IMPORT func_002df648
    IMPORT func_002df438
    IMPORT func_002ed9e8
    IMPORT func_002e030c
    IMPORT func_002e2390
    IMPORT func_002e35b4
    IMPORT func_004a8b9c
    IMPORT func_004a975c
    IMPORT func_002f2ffc
    IMPORT func_002f2f44
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #248]
    cmp r0, #0
    blne func_002e3690
    ldr r0, [r4, #252]
    cmp r0, #0
    blne func_002e24cc
    ldrb r0, [r4, #160]
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
L_002e4638
    pop {r4, r5, r6, pc}
    DCD 0x002e4638
    DCD 0x002e4654
    DCD 0x002e4678
    DCD 0x002e46d8
    DCD 0x002e481c
    DCD 0x002e4824
    ldr r0, [r4]
    ldr r1, [r0, #108]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_002e4638
    mov r0, r4
    pop {r4, r5, r6, lr}
    b func_002e7ec4
    mov r1, #1
    mov r0, r4
    bl func_002e7ffc
    cmp r0, #0
    nop
    beq L_002e4638
    ldr r0, [r4, #200]
    cmp r0, #0
    beq L_002e46c0
    ldr r0, [r4, #168]
    bl func_002e10fc
    ldr r2, [r4, #200]
    mov r1, r0
    mov r0, r2
    bl func_002df648
    ldr r0, [r4, #200]
    mov r1, #1
    bl func_002df438
L_002e46c0
    mov r1, #1
    mov r0, r4
    bl func_002ed9e8
    mov r0, #3
    strb r0, [r4, #160]
    pop {r4, r5, r6, pc}
    ldr r0, [r4, #172]
    ldrb r0, [r0, #14]
    cmp r0, #0
    nop
    beq L_002e4790
    ldrb r0, [r4, #272]
    mov r5, #0
    cmp r0, #3
    beq L_002e4708
    cmp r0, #4
    beq L_002e4720
    b L_002e4790
L_002e4708
    ldr r0, [r4, #164]
    mov r1, #8
    bl func_002e030c
    cmp r0, #0
    strbne r5, [r4, #272]
    b L_002e4790
L_002e4720
    ldr r0, [r4, #164]
    mov r1, #7
    bl func_002e030c
    cmp r0, #0
    nop
    beq L_002e4790
    ldr r0, [r4, #172]
    ldrb r0, [r0, #14]
    cmp r0, #1
    nop
    beq L_002e4764
    cmp r0, #2
    ldreq r0, [r4, #252]
    bleq func_002e2390
    nop
    nop
    b L_002e4784
L_002e4764
    ldr r0, [r4, #248]
    bl func_002e35b4
    cmp r0, #0
    nop
    beq L_002e4784
    ldr r0, [r4, #172]
    mov r1, #0
    strb r1, [r0, #14]
L_002e4784
    mov r0, #1
    strb r0, [r4, #273]
    strb r5, [r4, #272]
L_002e4790
    ldr r0, [r4, #248]
    mov r5, #0
    cmp r0, #0
    beq L_002e47b0
    ldrb r0, [r0, #17]
    cmp r0, #0
    movne r5, #1
    moveq r5, #0
L_002e47b0
    ldr r0, [r4, #252]
    cmp r0, #0
    beq L_002e47cc
    ldrsb r0, [r0, #18]
    orrs r0, r0, r5
    movne r5, #1
    moveq r5, #0
L_002e47cc
    ldr r0, [r4, #164]
    bl func_004a8b9c
    mov r4, r0
    mov r1, #7
    bl func_004a975c
    tst r0, r5
    nop
    beq L_002e4800
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r2, #1
    mov r1, #7
    b func_002f2ffc
L_002e4800
    orrs r0, r0, r5
    bne L_002e4638
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r2, #1
    mov r1, #7
    b func_002f2f44
    mov r0, #5
    b L_002e4840
    ldr r0, [r4, #136]
    cmp r0, #0
    beq L_002e483c
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
L_002e483c
    mov r0, #6
L_002e4840
    strb r0, [r4, #160]
    pop {r4, r5, r6, pc}
}
}
