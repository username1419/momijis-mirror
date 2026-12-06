// virtual slot +0x10 (Update).
//
// NetEvent::JoinFestaEventLinkEvent
//
// Retail span 0x00438ef8..0x0043936c (1140 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// undefined4 NetEvent::JoinFestaEventLinkEvent::Update(int param_1,GameManager *param_2)
//
// {
//   char cVar1;
//   undefined1 uVar2;
//   int iVar3;
//   CtrHeapBase *pCVar4;
//   void *pvVar5;
//   GameEvent *toCall;
//   undefined4 uVar6;
//   undefined4 uVar7;
//   GameEventManager *this;
//   undefined4 uVar8;
//   bool bVar9;
//
//   switch(*(undefined1 *)(param_1 + 0x18)) {
//   case 0:
//     cVar1 = *(char *)(param_1 + 0x19);
//     if ((cVar1 != '4' && cVar1 != '5') && cVar1 != '6') {
//       FUN_0037e5cc(param_2,param_1 + 0xe8);
//       FUN_00438d38(param_1,param_2);
//     }
//     uVar2 = 1;
//     break;
//   case 1:
//     switch(*(undefined1 *)(param_1 + 0x19)) {
//     case 0x28:
//     case 0x2a:
//     case 0x2b:
//     case 0x2c:
//     case 0x2d:
//     case 0x2e:
//     case 0x30:
//       iVar3 = NetLib::NijiNetworkSystem::GetNetworkMode();
//       if (iVar3 != 2) goto code_r0x00438ff8;
//     case 0x24:
//     case 0x25:
//     case 0x26:
//     case 0x27:
//     case 0x2f:
//     case 0x32:
//     case 0x33:
//     case 0x34:
//     case 0x35:
//     case 0x36:
//       System::HomeSleepAndPowerSystem::AddConditions(0x20);
//     default:
// code_r0x00438ff8:
//                     /* WARNING: Subroutine does not return */
//       gfl2::base::SingletonAccessor<NetLib::Error::NijiNetworkErrorManager>::GetInstance();
//     }
//   case 2:
//     if (*(char *)(param_1 + 0x1d) == '\x01') goto LAB_00439114;
//     uVar2 = 3;
//     break;
//   case 3:
//                     /* WARNING: Subroutine does not return */
//     gfl2::base::SingletonAccessor<NetLib::Error::NijiNetworkErrorManager>::GetInstance();
//   case 4:
//     cVar1 = *(char *)(param_1 + 0x19);
//     bVar9 = cVar1 == '0';
//     if (bVar9) {
//       cVar1 = *(char *)(param_1 + 0x1e);
//     }
//     if (bVar9 && cVar1 == '\x01') {
//       *(undefined1 *)(param_1 + 0x1c) = 1;
//     }
// LAB_00439114:
//     uVar2 = 5;
//     break;
//   case 5:
//                     /* WARNING: Subroutine does not return */
//     gfl2::base::SingletonAccessor<NetLib::Error::NijiNetworkErrorManager>::GetInstance();
//   case 6:
//     *(undefined1 *)(param_1 + 0x18) = 7;
//   case 7:
//                     /* WARNING: Subroutine does not return */
//     gfl2::base::SingletonAccessor<NetLib::Error::NijiNetworkErrorManager>::GetInstance();
//   case 8:
//     System::HomeSleepAndPowerSystem::SubConditions(0x20);
//     if ((*(char *)(param_1 + 0x19) == '$' || *(char *)(param_1 + 0x19) == '%') &&
//        (*(char *)(param_1 + 0x1a) == '\x01')) {
//       Sound::PopBGMReq(0x1e);
//     }
//     cVar1 = *(char *)(param_1 + 0x19);
//     if ((cVar1 != '4' && cVar1 != '5') && cVar1 != '6') {
//       this = param_2->gameEventManager;
//       pCVar4 = GameSys::GameEventManager::GetHeap();
//       pvVar5 = operator_new(0xa4,pCVar4);
//       toCall = (GameEvent *)0x0;
//       if (pvVar5 != (void *)0x0) {
//         pCVar4 = GameSys::GameEventManager::GetHeap();
//         toCall = (GameEvent *)FUN_0039c54c(pvVar5,pCVar4);
//       }
//       GameSys::GameEventManager::CallEvent(this,toCall);
//       toCall[0x7c] = (GameEvent)0x1;
//       *(undefined2 *)(toCall + 0x80) = *(undefined2 *)(param_1 + 0xc4);
//       *(undefined2 *)(toCall + 0x82) = *(undefined2 *)(param_1 + 0xc6);
//       *(undefined4 *)(toCall + 0x84) = *(undefined4 *)(param_1 + 200);
//       *(undefined4 *)(toCall + 0x88) = *(undefined4 *)(param_1 + 0xcc);
//       *(undefined4 *)(toCall + 0x8c) = *(undefined4 *)(param_1 + 0xd0);
//       uVar6 = *(undefined4 *)(param_1 + 0xd8);
//       uVar7 = *(undefined4 *)(param_1 + 0xdc);
//       uVar8 = *(undefined4 *)(param_1 + 0xe0);
//       *(undefined4 *)(toCall + 0x90) = *(undefined4 *)(param_1 + 0xd4);
//       *(undefined4 *)(toCall + 0x94) = uVar6;
//       *(undefined4 *)(toCall + 0x98) = uVar7;
//       *(undefined4 *)(toCall + 0x9c) = uVar8;
//       *(undefined4 *)(toCall + 0xa0) = *(undefined4 *)(param_1 + 0xe4);
//       (**(code **)(*(int *)toCall + 0x20))(toCall);
//     }
//     uVar2 = 9;
//     break;
//   case 9:
//     cVar1 = *(char *)(param_1 + 0x19);
//     if (cVar1 == '\x05') {
//       if (*(short *)(param_1 + 0x88) != 0) {
//         FUN_00392ac8(param_2);
//       }
//     }
//     else {
//       bVar9 = cVar1 == '0';
//       if (bVar9) {
//         cVar1 = *(char *)(param_1 + 0x1c);
//       }
//       if (bVar9 && cVar1 == '\x01') {
//         Field::EventScriptCall::CallScript
//                   (param_2,DAT_00439368,(IFieldActorBase *)0x0,(FieldMoveModel *)0x0,0,0,0,0);
//       }
//     }
//     *(undefined1 *)(param_1 + 0x18) = 10;
//     return 0;
//   case 10:
//     return 1;
//   default:
//     goto switchD_00438f10_default;
//   }
//   *(undefined1 *)(param_1 + 0x18) = uVar2;
// switchD_00438f10_default:
//   return 0;
// }
extern "C"
{
__asm void _ZN8NetEvent23JoinFestaEventLinkEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_002de0cc
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_0037e5cc
    IMPORT func_00392ac8
    IMPORT func_0039a044
    IMPORT func_0039c54c
    IMPORT func_003b8b28
    IMPORT func_003be474
    IMPORT func_003e3660
    IMPORT func_003f14bc
    IMPORT func_003f151c
    IMPORT func_003f8bc4
    IMPORT func_003f8c1c
    IMPORT func_00402e30
    IMPORT func_00402e80
    IMPORT func_00432798
    IMPORT func_004328b0
    IMPORT func_00438d38
    IMPORT func_004bf03c
    IMPORT func_004bf0a0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    sub sp, sp, #16
    mov r5, r1
    cmp r0, #11
    ldrcc pc, [pc, r0, lsl #2]
    b L_00439348
    DCD 0x00438f44
    DCD 0x00438f78
    DCD 0x00439084
    DCD 0x00439098
    DCD 0x004390fc
    DCD 0x0043911c
    DCD 0x00439178
    DCD 0x00439180
    DCD 0x004391e8
    DCD 0x004392d0
    DCD 0x0043933c
    ldrb r0, [r4, #25]
    cmp r0, #52
    cmpne r0, #53
    cmpne r0, #54
    beq L_00438f70
    add r1, r4, #232
    mov r0, r5
    bl func_0037e5cc
    mov r1, r5
    mov r0, r4
    bl func_00438d38
L_00438f70
    mov r0, #1
    b L_004392c8
    ldrb r0, [r4, #25]
    sub r0, r0, #36
    cmp r0, #19
    ldrcc pc, [pc, r0, lsl #2]
    b L_00438ff4
    DCD 0x00438fec
    DCD 0x00438fec
    DCD 0x00438fec
    DCD 0x00438fec
    DCD 0x00438fd8
    DCD 0x00438ff4
    DCD 0x00438fd8
    DCD 0x00438fd8
    DCD 0x00438fd8
    DCD 0x00438fd8
    DCD 0x00438fd8
    DCD 0x00438fec
    DCD 0x00438fd8
    DCD 0x00438ff4
    DCD 0x00438fec
    DCD 0x00438fec
    DCD 0x00438fec
    DCD 0x00438fec
    DCD 0x00438fec
    nop
    bl func_003e3660
    cmp r0, #2
    nop
    bne L_00438ff4
    mov r0, #32
    bl func_003f8bc4
L_00438ff4
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    nop
    nop
    bl func_004bf0a0
    cmp r0, #0
    nop
    bne L_004390b8
    ldrb r0, [r4, #25]
    cmp r0, #51
    beq L_00439048
    bge L_00439038
    cmp r0, #36
    cmpne r0, #37
    cmpne r0, #50
    bne L_00439090
    b L_00439048
L_00439038
    cmp r0, #52
    cmpne r0, #53
    cmpne r0, #54
    bne L_00439090
L_00439048
    nop
    bl func_003e3660
    cmp r0, #2
    nop
    beq L_00439090
    mov r6, #2
    add r2, r4, #29
    mov r1, sp
    mov r0, r5
    str r6, [sp]
    bl func_00432798
    mov r0, #1
    strb r6, [r4, #24]
    strb r0, [r4, #27]
    b L_0043935c
    ldrb r0, [r4, #29]
    cmp r0, #1
    beq L_00439114
L_00439090
    mov r0, #3
    b L_004392c8
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    nop
    nop
    bl func_004bf0a0
    cmp r0, #0
    nop
    beq L_004390c0
L_004390b8
    mov r0, #7
    b L_004392c8
L_004390c0
    ldrb r0, [r4, #25]
    cmp r0, #36
    beq L_004390d4
    cmp r0, #37
    bne L_004390e4
L_004390d4
    mov r0, #10
    bl func_003b8b28
    mov r0, #1
    strb r0, [r4, #26]
L_004390e4
    mov r1, r5
    mov r0, r4
    bl func_002de0cc
    mov r0, #4
    nop
    b L_004392c8
    ldrb r0, [r4, #25]
    cmp r0, #48
    ldrbeq r0, [r4, #30]
    cmpeq r0, #1
    moveq r0, #1
    strbeq r0, [r4, #28]
L_00439114
    mov r0, #5
    b L_004392c8
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    nop
    nop
    bl func_004bf0a0
    cmp r0, #0
    nop
    bne L_004390b8
    ldrb r0, [r4, #25]
    cmp r0, #51
    ldrbeq r0, [r4, #27]
    cmpeq r0, #1
    ldrbeq r0, [r4, #29]
    cmpeq r0, #0
    bne L_00439170
    mov r0, #3
    str r0, [sp]
    add r2, r4, #29
    mov r1, sp
    mov r0, r5
    bl func_00432798
L_00439170
    mov r0, #6
    b L_004392c8
    mov r0, #7
    strb r0, [r4, #24]
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r6, r0
    nop
    bl func_004bf03c
    cmp r0, #0
    nop
    beq L_004391c0
    mov r0, #1
    strb r0, [sp]
    mov r1, sp
    mov r0, r5
    bl func_004328b0
    nop
    nop
    b L_004391d4
L_004391c0
    mov r0, r6
    bl func_004bf0a0
    cmp r0, #0
    movne r0, r6
    blne func_003f14bc
L_004391d4
    mov r0, r6
    bl func_003f151c
    mov r0, #8
    nop
    b L_004392c8
    mov r0, #32
    bl func_003f8c1c
    ldrb r0, [r4, #25]
    cmp r0, #36
    cmpne r0, #37
    bne L_00439210
    ldrb r0, [r4, #26]
    cmp r0, #1
    moveq r0, #30
    bleq func_003be474
L_00439210
    ldrb r0, [r4, #25]
    cmp r0, #52
    cmpne r0, #53
    cmpne r0, #54
    beq L_004392c4
    ldr r6, [r5, #32]
    mov r0, r6
    bl func_00402e30
    mov r1, r0
    mov r0, #164
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs r5, r0
    nop
    beq L_0043925c
    mov r0, r6
    bl func_00402e30
    mov r1, r0
    mov r0, r5
    bl func_0039c54c
L_0043925c
    mov r5, r0
    mov r1, r0
    mov r0, r6
    bl func_00402e80
    mov r0, #1
    strb r0, [r5, #124]
    ldrh r1, [r4, #196]
    add lr, r5, #144
    strh r1, [r5, #128]
    ldrh r1, [r4, #198]
    strh r1, [r5, #130]
    ldr r2, [r4, #200]
    add r1, r4, #212
    str r2, [r5, #132]
    ldr r2, [r4, #204]
    str r2, [r5, #136]
    ldr r2, [r4, #208]
    str r2, [r5, #140]
    ldm r1, {r1, r2, r3, ip}
    stm lr, {r1, r2, r3, ip}
    ldr r1, [r4, #228]
    str r1, [r5, #160]
    ldr r0, [r5]
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
L_004392c4
    mov r0, #9
L_004392c8
    strb r0, [r4, #24]
    b L_0043935c
    ldrb r0, [r4, #25]
    cmp r0, #5
    beq L_00439320
    cmp r0, #48
    ldrbeq r0, [r4, #28]
    cmpeq r0, #1
    bne L_00439330
    mov r0, #0
    mov r3, r0
    mov r2, r0
    str r0, [sp]
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #12]
    ldr r1, [pc, #88]
    mov r0, r5
    bl func_0039a044
    nop
    nop
    b L_00439330
L_00439320
    ldrh r1, [r4, #136]
    cmp r1, #0
    movne r0, r5
    blne func_00392ac8
L_00439330
    mov r0, #10
    strb r0, [r4, #24]
    b L_0043935c
    add sp, sp, #16
    mov r0, #1
    pop {r4, r5, r6, pc}
L_00439348
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0043935c
    add sp, sp, #16
    mov r0, #0
    pop {r4, r5, r6, pc}
    DCD 0x0000169f
}
}
