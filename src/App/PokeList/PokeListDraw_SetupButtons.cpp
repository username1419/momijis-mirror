// App::PokeList::PokeListDraw vfunc_26: binds the button-manager keys used by the list.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void App::PokeList::PokeListDraw::SetupButtons(int param_1,ButtonManager *param_2)
//
//   {
//     uint uVar1;
//     Button *pBVar2;
//     Pane *pPVar3;
//
//     if (param_2 == (ButtonManager *)0x0) {
//       return;
//     }
//     app::tool::ButtonManager::SetButtonBindKey(param_2,8,0x40,0);
//     app::tool::ButtonManager::SetButtonBindKey(param_2,9,0x80,0);
//     app::tool::ButtonManager::SetButtonPassive(param_2,6,true);
//     app::tool::ButtonManager::SetButtonInputEnable(param_2,6,false);
//     uVar1 = FUN_004a8ea4(*(undefined4 *)(param_1 + 0xa8));
//     if (1 < uVar1) {
//       app::tool::ButtonManager::SetButtonInputEnable(param_2,8,true);
//       app::tool::ButtonManager::SetButtonInputEnable(param_2,9,true);
//       app::tool::ButtonManager::SetButtonVisible(param_2,8,false);
//       app::tool::ButtonManager::SetButtonVisible(param_2,9,false);
//       return;
//     }
//     app::tool::ButtonManager::SetButtonInputEnable(param_2,8,false);
//     app::tool::ButtonManager::SetButtonInputEnable(param_2,9,false);
//     app::tool::ButtonManager::SetButtonInvisible(param_2,8);
//     uVar1 = 0;
//     if (param_2->buttonIndex != 0) {
//       do {
//         pBVar2 = param_2->buttonArray_2[uVar1];
//         if (pBVar2->buttonId == 9) {
//           pPVar3 = pBVar2->pane_2;
//           pBVar2->pane_1->paneStatus = pBVar2->pane_1->paneStatus & 0xfe;
//           pPVar3->paneStatus = pPVar3->paneStatus & 0xfe;
//         }
//         uVar1 = uVar1 + 1;
//       } while (uVar1 < param_2->buttonIndex);
//     }
//     return;
//   }
//
// Retail span 0x002f32c8..0x002f33b4 (236 bytes).
#include <App/PokeList/PokeListDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeListDraw12SetupButtonsEPN3app4tool13ButtonManagerE()
{
    IMPORT func_002f2fa0
    IMPORT func_002f2ffc
    IMPORT func_002f3468
    IMPORT func_004a8ea4
    IMPORT func_002f3058
    IMPORT func_002f33b4
    cmp r1, #0
    bxeq lr
    push {r4, r5, r6, lr}
    mov r4, r1
    mov r5, r0
    mov r3, #0
    mov r2, #64
    mov r1, #8
    mov r0, r4
    bl func_002f2fa0
    mov r3, #0
    mov r2, #128
    mov r1, #9
    mov r0, r4
    bl func_002f2fa0
    mov r2, #1
    mov r1, #6
    mov r0, r4
    bl func_002f2ffc
    mov r2, #0
    mov r1, #6
    mov r0, r4
    bl func_002f3468
    ldr r0, [r5, #168]
    bl func_004a8ea4
    cmp r0, #1
    bls L_002f3378
    mov r2, #1
    mov r1, #8
    mov r0, r4
    bl func_002f3468
    mov r2, #1
    mov r1, #9
    mov r0, r4
    bl func_002f3468
    mov r2, #0
    mov r1, #8
    mov r0, r4
    bl func_002f3058
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r2, #0
    mov r1, #9
    b func_002f3058
L_002f3378
    mov r2, #0
    mov r1, #8
    mov r0, r4
    bl func_002f3468
    mov r2, #0
    mov r1, #9
    mov r0, r4
    bl func_002f3468
    mov r1, #8
    mov r0, r4
    bl func_002f33b4
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #9
    mov r0, r0
}
}
