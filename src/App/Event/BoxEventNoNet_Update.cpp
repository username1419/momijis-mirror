// App::Event::BoxEventNoNet vtable slot 4: box event state machine (message, party replace, name entry).
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   undefined4 App::Event::BoxEventNoNet::Update(int param_1,int param_2)
//   {
//     char cVar1;
//     undefined4 uVar2;
//     CtrHeapBase *pCVar3;
//     wchar16 *pwVar4;
//     undefined4 uVar5;
//     PokemonParam *pPVar6;
//     int iVar7;
//     uVar2 = *(undefined4 *)(param_2 + 0x14);
//     switch(*(undefined4 *)(param_1 + 0x18)) {
//     case 0:
//       *(undefined4 *)(param_1 + 0x18) = 0xc;
//       if (*(char *)(*(int *)(param_1 + 0x20) + 0x6a) == -6) {
//         pCVar3 = gfl2::heap::Manager::GetHeapByHeapId(New_Name_(5));
//         FUN_002ccdac(*(undefined4 *)(param_1 + 0xa8),pCVar3);
//       }
//       return 1;
//     case 1:
//       switch(*(undefined1 *)(*(int *)(param_1 + 0x20) + 0x6a)) {
//       case 0xf8:
//         uVar2 = 10;
//         break;
//       case 0xf9:
//         uVar2 = 6;
//         break;
//       case 0xfa:
//         uVar2 = 4;
//         break;
//       default:
//         goto switchD_002daafc_default;
//       case 0xfc:
//         uVar2 = 8;
//         break;
//       case 0xfd:
//         uVar2 = 2;
//       }
//       break;
//     case 2:
//       uVar2 = FUN_00402ea8();
//       *(undefined4 *)(param_1 + 0x28) = uVar2;
//       OnUnresolved();
//       uVar2 = 3;
//       break;
//     case 3:
//       iVar7 = *(int *)(param_1 + 0x28);
//       if (iVar7 != 0) {
//         iVar7 = iVar7 + 4;
//       }
//       iVar7 = FUN_004b78e4(uVar2,iVar7);
//       if (iVar7 != 0) {
//         return 0;
//       }
//       uVar2 = 0;
//       *(undefined4 *)(param_1 + 0x28) = 0;
//       break;
//     case 4:
//       uVar5 = FUN_004008cc();
//       *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(param_1 + 0x194);
//       *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(param_1 + 0x194);
//       pml::PokeParty::ReplaceMember
//                 (*(PokeParty **)(param_1 + 0x194),0,
//                  *(PokemonParam **)(*(int *)(param_1 + 0x20) + 0x3c));
//       *(undefined4 *)(param_1 + 0xb4) = 0;
//       *(int *)(param_1 + 0xb0) = param_1 + 0x16c;
//       *(undefined1 *)(param_1 + 0xac) = 3;
//       *(undefined4 *)(param_1 + 0xb8) = 0;
//       *(undefined4 *)(param_1 + 0xbc) = 0;
//       OnUnresolved();
//       uVar2 = 5;
//       *(undefined4 *)(param_1 + 0x134) = uVar5;
//       break;
//     case 5:
//       iVar7 = FUN_004b78e4(uVar2,*(undefined4 *)(param_1 + 0x134));
//       if (iVar7 != 0) {
//         return 0;
//       }
//       pPVar6 = (PokemonParam *)
//                pml::PokeParty::GetMemberPointerConst(*(PokeParty **)(param_1 + 0x194),0);
//       pml::pokepara::PokemonParam::CopyFrom
//                 (*(PokemonParam **)(*(int *)(param_1 + 0x20) + 0x3c),pPVar6);
//       uVar2 = 0;
//       break;
//     case 6:
//       *(StrBuf **)(param_1 + 0x150) = *(StrBuf **)(param_1 + 0x1c);
//       *(undefined4 *)(param_1 + 0x140) = 2;
//       gfl2::str::StrBuf::Clear(*(StrBuf **)(param_1 + 0x1c));
//       uVar2 = FUN_00402c64();
//       *(undefined4 *)(param_1 + 0x168) = uVar2;
//       OnUnresolved();
//       uVar2 = 7;
//       break;
//     case 7:
//       iVar7 = *(int *)(param_1 + 0x168);
//       if (iVar7 != 0) {
//         iVar7 = iVar7 + 4;
//       }
//       iVar7 = FUN_004b78e4(uVar2,iVar7);
//       if (iVar7 != 0) {
//         return 0;
//       }
//       if ((*(char *)(param_1 + 0x15c) != '\0') && (*(char *)(param_1 + 0x15d) == '\0')) {
//         pwVar4 = gfl2::str::StrBuf::GetPtr(*(StrBuf **)(param_1 + 0x1c));
//         FUN_00457088(**(undefined4 **)(param_1 + 0x20),pwVar4,
//                      *(undefined1 *)((int)*(undefined4 **)(param_1 + 0x20) + 0x6b));
//       }
//       goto LAB_002dacf0;
//     case 8:
//       FUN_002da724(param_1);
//       uVar2 = FUN_00402b04();
//       *(undefined4 *)(param_1 + 0xa4) = uVar2;
//       OnUnresolved();
//       *(undefined4 *)(param_1 + 0x18) = 9;
//       return 0;
//     case 9:
//       iVar7 = *(int *)(param_1 + 0xa4);
//       if (iVar7 != 0) {
//         iVar7 = iVar7 + 4;
//       }
//       iVar7 = FUN_004b78e4(uVar2,iVar7);
//       if (iVar7 != 0) {
//         return 0;
//       }
//       cVar1 = *(char *)(param_1 + 0x8a);
//       *(char *)(*(int *)(param_1 + 0x20) + 0x6c) = cVar1;
//       if (*(char *)(param_1 + 0x2c) == '\0') {
//         *(char *)(*(int *)(param_1 + 0x20) + 0x6c) = cVar1 + '\x1e';
//       }
//       uVar2 = 0;
//       break;
//     case 10:
//       *(StrBuf **)(param_1 + 0x150) = *(StrBuf **)(param_1 + 0x1c);
//       *(undefined4 *)(param_1 + 0x140) = 0x11;
//       gfl2::str::StrBuf::Clear(*(StrBuf **)(param_1 + 0x1c));
//       uVar2 = FUN_00402c64();
//       *(undefined4 *)(param_1 + 0x168) = uVar2;
//       OnUnresolved();
//       uVar2 = 0xb;
//       break;
//     case 0xb:
//       iVar7 = *(int *)(param_1 + 0x168);
//       if (iVar7 != 0) {
//         iVar7 = iVar7 + 4;
//       }
//       iVar7 = FUN_004b78e4(uVar2,iVar7);
//       if (iVar7 != 0) {
//         return 0;
//       }
//       if ((*(char *)(param_1 + 0x15c) != '\0') && (*(char *)(param_1 + 0x15d) == '\0')) {
//         pwVar4 = gfl2::str::StrBuf::GetPtr(*(StrBuf **)(param_1 + 0x1c));
//         FUN_00457014(**(undefined4 **)(param_1 + 0x20),pwVar4,
//                      *(undefined1 *)((int)*(undefined4 **)(param_1 + 0x20) + 0x6d));
//       }
//   LAB_002dacf0:
//       uVar2 = 0;
//       *(undefined4 *)(param_1 + 0x168) = 0;
//       break;
//     default:
//       goto switchD_002daafc_default;
//     }
//     *(undefined4 *)(param_1 + 0x18) = uVar2;
//   switchD_002daafc_default:
//     return 0;
//   }
//
// Retail span 0x002daae8..0x002dae74 (908 bytes); words the walker does not
// reach are literal pools / switch tables / inline strings and stay DCD.
#include <App/Event/BoxEventNoNet.h>

extern "C"
{
__asm void _ZN3App5Event13BoxEventNoNet6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_002ccdac
    IMPORT func_0035c984
    IMPORT func_00402c64
    IMPORT func_0010f0dc
    IMPORT func_004b78e4
    IMPORT func_004b68b4
    IMPORT func_00457088
    IMPORT func_00457014
    IMPORT func_00402ea8
    IMPORT func_0010f0e4
    IMPORT func_004008cc
    IMPORT func_00326db0
    IMPORT func_0010f0ec
    IMPORT func_004aff40
    IMPORT func_0031ff6c
    IMPORT func_002da724
    IMPORT func_00402b04
    IMPORT func_0010f0f4
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, [r0, #24]
    ldr r0, [r1, #20]
    cmp r2, #12
    ldrcc pc, [pc, r2, lsl #2]
    b L_002dae40
    DCD 0x002dab34
    DCD 0x002dab6c
    DCD 0x002dacfc
    DCD 0x002dad1c
    DCD 0x002dad40
    DCD 0x002dadb8
    DCD 0x002dabc4
    DCD 0x002dabfc
    DCD 0x002dadf8
    DCD 0x002dae24
    DCD 0x002dac60
    DCD 0x002dac98
    mov r0, #12
    str r0, [r4, #24]
    ldr r0, [r4, #32]
    ldrb r0, [r0, #106]
    cmp r0, #250
    bne L_002dab64
    mov r0, #5
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr r2, [r4, #168]
    mov r1, r0
    mov r0, r2
    bl func_002ccdac
L_002dab64
    mov r0, #1
    pop {r4, r5, r6, pc}
    ldr r0, [r4, #32]
    ldrb r0, [r0, #106]
    sub r0, r0, #248
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b L_002dae40
    DCD 0x002dabbc
    DCD 0x002dabb4
    DCD 0x002dabac
    DCD 0x002dae40
    DCD 0x002daba4
    DCD 0x002dab9c
    mov r0, #2
    b L_002dadb0
    mov r0, #8
    b L_002dadb0
    mov r0, #4
    b L_002dadb0
    mov r0, #6
    b L_002dadb0
    mov r0, #10
    b L_002dadb0
    ldr r0, [r4, #28]
    mov r1, #2
    str r0, [r4, #336]
    str r1, [r4, #320]
    bl func_0035c984
    nop
    nop
    bl func_00402c64
    add r1, r4, #312
    str r0, [r4, #360]
    bl func_0010f0dc
    mov r0, #7
    nop
    b L_002dadb0
    ldr r1, [r4, #360]
    cmp r1, #0
    addne r1, r1, #4
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_002dae40
    ldrb r1, [r4, #348]
    add r0, r4, #256
    cmp r1, #0
    beq L_002dacf0
    ldrb r0, [r0, #93]
    cmp r0, #0
    bne L_002dacf0
    ldr r0, [r4, #28]
    bl func_004b68b4
    ldr r3, [r4, #32]
    mov r1, r0
    ldrb r2, [r3, #107]
    ldr r3, [r3]
    mov r0, r3
    bl func_00457088
    nop
    nop
    b L_002dacf0
    ldr r0, [r4, #28]
    mov r1, #17
    str r0, [r4, #336]
    str r1, [r4, #320]
    bl func_0035c984
    nop
    nop
    bl func_00402c64
    add r1, r4, #312
    str r0, [r4, #360]
    bl func_0010f0dc
    mov r0, #11
    nop
    b L_002dadb0
    ldr r1, [r4, #360]
    cmp r1, #0
    addne r1, r1, #4
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_002dae40
    ldrb r1, [r4, #348]
    add r0, r4, #256
    cmp r1, #0
    beq L_002dacf0
    ldrb r0, [r0, #93]
    cmp r0, #0
    bne L_002dacf0
    ldr r0, [r4, #28]
    bl func_004b68b4
    ldr r3, [r4, #32]
    mov r1, r0
    ldrb r2, [r3, #109]
    ldr r3, [r3]
    mov r0, r3
    bl func_00457014
L_002dacf0
    mov r0, #0
    str r0, [r4, #360]
    b L_002dadb0
    nop
    bl func_00402ea8
    str r0, [r4, #40]
    ldr r1, [r4, #36]
    bl func_0010f0e4
    mov r0, #3
    nop
    b L_002dadb0
    ldr r1, [r4, #40]
    cmp r1, #0
    addne r1, r1, #4
    bl func_004b78e4
    cmp r0, #0
    moveq r0, #0
    streq r0, [r4, #40]
    bne L_002dae40
    b L_002dadb0
    nop
    bl func_004008cc
    ldr r1, [r4, #404]
    mov r5, r0
    add r0, r4, #364
    mov r6, r1
    str r1, [r0]
    mov r1, r6
    add r0, r4, #364
    str r1, [r0, #4]
    ldr r0, [r4, #32]
    mov r1, #0
    ldr r2, [r0, #60]
    ldr r0, [r4, #404]
    bl func_00326db0
    mov r0, #0
    add r2, r4, #364
    str r0, [r4, #180]
    mov r1, #3
    str r2, [r4, #176]
    strb r1, [r4, #172]
    str r0, [r4, #184]
    str r0, [r4, #188]
    add r1, r4, #172
    mov r0, r5
    bl func_0010f0ec
    mov r0, #5
    str r5, [r4, #308]
L_002dadb0
    str r0, [r4, #24]
    b L_002dae40
    ldr r1, [r4, #308]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_002dae40
    ldr r0, [r4, #404]
    mov r1, #0
    bl func_004aff40
    ldr r2, [r4, #32]
    mov r1, r0
    ldr r2, [r2, #60]
    mov r0, r2
    bl func_0031ff6c
    mov r0, #0
    nop
    b L_002dadb0
    mov r0, r4
    bl func_002da724
    nop
    nop
    bl func_00402b04
    add r1, r4, #44
    str r0, [r4, #164]
    bl func_0010f0f4
    mov r0, #9
    str r0, [r4, #24]
    b L_002dae40
    ldr r1, [r4, #164]
    cmp r1, #0
    addne r1, r1, #4
    bl func_004b78e4
    cmp r0, #0
    nop
    beq L_002dae48
L_002dae40
    mov r0, #0
    pop {r4, r5, r6, pc}
L_002dae48
    ldr r1, [r4, #32]
    ldrb r0, [r4, #138]
    strb r0, [r1, #108]
    ldrb r1, [r4, #44]
    cmp r1, #0
    bne L_002dae6c
    ldr r1, [r4, #32]
    add r0, r0, #30
    strb r0, [r1, #108]
L_002dae6c
    mov r0, #0
    b L_002dadb0
}
}
