// App::Event::FieldDemoEvent vtable slot 4: event state-machine step.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   undefined4 App::Event::FieldDemoEvent::Update(int param_1,GameManager *param_2)
//   {
//     char cVar1;
//     bool bVar2;
//     GameEvent_subclass_1 *this;
//     int iVar3;
//     uint uVar4;
//     CtrHeapBase *pCVar5;
//     void *pvVar6;
//     GameEvent *toCall;
//     undefined4 uVar7;
//     undefined4 uVar8;
//     GameEventManager *pGVar9;
//     undefined4 uVar10;
//     undefined4 local_40;
//     undefined4 uStack_3c;
//     undefined4 uStack_38;
//     undefined4 uStack_34;
//     undefined4 uStack_30;
//     undefined4 uStack_2c;
//     undefined4 uStack_28;
//     undefined4 uStack_24;
//     undefined4 local_20;
//     undefined4 uStack_1c;
//     switch(*(undefined4 *)(param_1 + 8)) {
//     case 0:
//       pGVar9 = param_2->gameEventManager;
//       pCVar5 = GameSys::GameEventManager::GetHeap();
//       this = operator_new(0x50,pCVar5);
//       if (this != (GameEvent_subclass_1 *)0x0) {
//         pCVar5 = GameSys::GameEventManager::GetHeap();
//         GameEvent_subclass_1::Constructor(this,pCVar5);
//       }
//       GameSys::GameEventManager::CallEvent(pGVar9,&this->super);
//       local_40 = (uint)local_40._2_2_ << 0x10;
//       GameEvent_subclass_1::FUN_0039ccac(this,&local_40);
//       if (*(char *)(param_1 + 0x20) == '\0') {
//         (**(code **)(*(int *)this + 0x1c))(this,0,0);
//       }
//       else {
//         (**(code **)(*(int *)this + 0x20))(this);
//       }
//       *(undefined4 *)(param_1 + 8) = 1;
//       break;
//     case 1:
//       iVar3 = FUN_00402f80(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
//       if (*(char *)(param_1 + 0x22) != '\0') {
//         uVar4 = (uint)*(byte *)(param_2->friendManager->field4_0x4 + 0xef5);
//         Savedata::MyStatus::GetDressup();
//         *(int *)(param_1 + 0x48) = local_40;
//         *(undefined4 *)(param_1 + 0x4c) = uStack_3c;
//         *(undefined4 *)(param_1 + 0x50) = uStack_38;
//         *(undefined4 *)(param_1 + 0x54) = uStack_34;
//         *(undefined4 *)(param_1 + 0x58) = uStack_30;
//         *(undefined4 *)(param_1 + 0x5c) = uStack_2c;
//         *(undefined4 *)(param_1 + 0x60) = uStack_28;
//         *(undefined4 *)(param_1 + 100) = uStack_24;
//         *(undefined4 *)(param_1 + 0x68) = local_20;
//         *(undefined4 *)(param_1 + 0x6c) = uStack_1c;
//         cVar1 = *(char *)(param_1 + 0x22);
//         if (cVar1 == '\x01') {
//           System::DressUp::OverwrideDressUpParamRide(uVar4,true,(DressUpParam *)(param_1 + 0x48));
//         }
//         else if (cVar1 == '\x02') {
//           System::DressUp::OverwrideDressUpParamRide(uVar4,false,(DressUpParam *)(param_1 + 0x48));
//         }
//         else if (cVar1 == '\x03') {
//           System::DressUp::OverwrideDressUpParamSpace(uVar4,(DressUpParam *)(param_1 + 0x48));
//         }
//         *(bool *)(iVar3 + 0x44) = uVar4 == 0;
//         *(int *)(iVar3 + 0x40) = param_1 + 0x48;
//       }
//       uVar7 = 2;
//       goto LAB_002db6d4;
//     case 2:
//       bVar2 = GameSys::GameManager::HasValidBaseProcess(param_2);
//       if (bVar2) {
//         return 0;
//       }
//       if (*(char *)(param_1 + 0x21) == '\0') goto LAB_002db750;
//       uVar7 = 3;
//   LAB_002db6d4:
//       *(undefined4 *)(param_1 + 8) = uVar7;
//       break;
//     case 3:
//       pGVar9 = param_2->gameEventManager;
//       pCVar5 = GameSys::GameEventManager::GetHeap();
//       pvVar6 = operator_new(0xa4,pCVar5);
//       toCall = (GameEvent *)0x0;
//       if (pvVar6 != (void *)0x0) {
//         pCVar5 = GameSys::GameEventManager::GetHeap();
//         toCall = (GameEvent *)FUN_0039c54c(pvVar6,pCVar5);
//       }
//       GameSys::GameEventManager::CallEvent(pGVar9,toCall);
//       toCall[0x7c] = (GameEvent)0x1;
//       *(undefined2 *)(toCall + 0x80) = *(undefined2 *)(param_1 + 0x24);
//       *(undefined2 *)(toCall + 0x82) = *(undefined2 *)(param_1 + 0x26);
//       *(undefined4 *)(toCall + 0x84) = *(undefined4 *)(param_1 + 0x28);
//       *(undefined4 *)(toCall + 0x88) = *(undefined4 *)(param_1 + 0x2c);
//       *(undefined4 *)(toCall + 0x8c) = *(undefined4 *)(param_1 + 0x30);
//       uVar7 = *(undefined4 *)(param_1 + 0x38);
//       uVar8 = *(undefined4 *)(param_1 + 0x3c);
//       uVar10 = *(undefined4 *)(param_1 + 0x40);
//       *(undefined4 *)(toCall + 0x90) = *(undefined4 *)(param_1 + 0x34);
//       *(undefined4 *)(toCall + 0x94) = uVar7;
//       *(undefined4 *)(toCall + 0x98) = uVar8;
//       *(undefined4 *)(toCall + 0x9c) = uVar10;
//       *(undefined4 *)(toCall + 0xa0) = *(undefined4 *)(param_1 + 0x44);
//       if (*(char *)(param_1 + 0x20) == '\0') {
//         (**(code **)(*(int *)toCall + 0x1c))(toCall,0,0);
//       }
//       else {
//         (**(code **)(*(int *)toCall + 0x20))(toCall);
//       }
//   LAB_002db750:
//       *(undefined4 *)(param_1 + 8) = 4;
//       break;
//     case 4:
//       return 1;
//     }
//     return 0;
//   }
//
// Retail span 0x002db554..0x002db834 (736 bytes); words the walker does not
// reach are literal pools / switch tables / inline strings and stay DCD.
#include <App/Event/FieldDemoEvent.h>

extern "C"
{
__asm void _ZN3App5Event14FieldDemoEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00402e30
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0039ce5c
    IMPORT func_00402e80
    IMPORT func_0039ccac
    IMPORT func_00402f80
    IMPORT func_004c50d0
    IMPORT func_003ff888
    IMPORT func_003ff9b0
    IMPORT func_004bf518
    IMPORT func_0039c54c
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #40
    ldr r0, [r0, #8]
    mov r5, r1
    mov r8, #4
    cmp r0, #5
    mov r6, #1
    ldrcc pc, [pc, r0, lsl #2]
    b L_002db754
    DCD 0x002db590
    DCD 0x002db630
    DCD 0x002db72c
    DCD 0x002db760
    DCD 0x002db828
    ldr r7, [r1, #32]
    mov r0, r7
    bl func_00402e30
    mov r1, r0
    mov r0, #80
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs r5, r0
    nop
    beq L_002db5cc
    mov r0, r7
    bl func_00402e30
    mov r1, r0
    mov r0, r5
    bl func_0039ce5c
    mov r5, r0
L_002db5cc
    mov r1, r5
    mov r0, r7
    bl func_00402e80
    mov r0, #0
    strb r0, [sp, #1]
    strb r0, [sp]
    mov r1, sp
    mov r0, r5
    bl func_0039ccac
    ldrb r0, [r4, #32]
    cmp r0, #0
    ldr r0, [r5]
    beq L_002db610
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
    b L_002db628
L_002db610
    ldr ip, [r0, #28]
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r5
    blx ip
L_002db628
    str r6, [r4, #8]
    b L_002db754
    ldrd r0, [r4, #24]
    bl func_00402f80
    mov r6, r0
    ldrb r0, [r4, #34]
    cmp r0, #0
    beq L_002db6d0
    ldr r5, [r5, #36]
    ldr r0, [r5, #4]
    add r0, r0, #3072
    add r0, r0, #744
    ldrb r0, [r0, #13]
    mov r7, r0
    ldr r0, [r5, #4]
    add r1, r0, #3072
    add r1, r1, #744
    mov r0, sp
    bl func_004c50d0
    vldmia sp, {s0-s7}
    add r0, r4, #72
    vstmia r0, {s0-s7}
    ldrd r0, [sp, #32]
    strd r0, [r4, #104]
    ldrb r0, [r4, #34]
    cmp r0, #1
    beq L_002db6dc
    cmp r0, #2
    beq L_002db6f8
    cmp r0, #3
    beq L_002db714
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002db6b8
    cmp r7, #0
    moveq r0, #1
    movne r0, #0
    add r1, r4, #72
    strb r0, [r6, #68]
    str r1, [r6, #64]
L_002db6d0
    mov r0, #2
L_002db6d4
    str r0, [r4, #8]
    b L_002db754
L_002db6dc
    add r2, r4, #72
    mov r1, #1
    mov r0, r7
    bl func_003ff888
    nop
    nop
    b L_002db6b8
L_002db6f8
    add r2, r4, #72
    mov r1, #0
    mov r0, r7
    bl func_003ff888
    nop
    nop
    b L_002db6b8
L_002db714
    add r1, r4, #72
    mov r0, r7
    bl func_003ff9b0
    nop
    nop
    b L_002db6b8
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_002db754
    ldrb r0, [r4, #33]
    cmp r0, #0
    movne r0, #3
    bne L_002db6d4
L_002db750
    str r8, [r4, #8]
L_002db754
    add sp, sp, #40
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}
    ldr r7, [r1, #32]
    mov r0, r7
    bl func_00402e30
    mov r1, r0
    mov r0, #164
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs r5, r0
    nop
    beq L_002db79c
    mov r0, r7
    bl func_00402e30
    mov r1, r0
    mov r0, r5
    bl func_0039c54c
    mov r5, r0
L_002db79c
    mov r1, r5
    mov r0, r7
    bl func_00402e80
    strb r6, [r5, #124]
    ldrh r1, [r4, #36]
    add lr, r5, #144
    strh r1, [r5, #128]
    ldrh r1, [r4, #38]
    strh r1, [r5, #130]
    ldr r2, [r4, #40]
    add r1, r4, #52
    str r2, [r5, #132]
    ldr r2, [r4, #44]
    str r2, [r5, #136]
    ldr r2, [r4, #48]
    str r2, [r5, #140]
    ldm r1, {r1, r2, r3, ip}
    stm lr, {r1, r2, r3, ip}
    ldr r1, [r4, #68]
    str r1, [r5, #160]
    ldrb r0, [r4, #32]
    cmp r0, #0
    ldr r0, [r5]
    beq L_002db80c
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
    b L_002db750
L_002db80c
    ldr ip, [r0, #28]
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r5
    blx ip
    b L_002db750
    add sp, sp, #40
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}
}
}
