// App::Event::PokeTradeEvent vtable slot 4: event state-machine step.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   GameManager * App::Event::PokeTradeEvent::Update(int param_1,int param_2)
//   {
//     char cVar1;
//     int iVar2;
//     GameManager *pGVar3;
//     iVar2 = *(int *)(param_1 + 8);
//     if (iVar2 == 0) {
//       if (*(int *)(param_1 + 0x3c) == 0xff) {
//         pGVar3 = gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance();
//         return pGVar3;
//       }
//       pGVar3 = gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance();
//       return pGVar3;
//     }
//     if (iVar2 == 1) {
//       iVar2 = FUN_004b78e4(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_1 + 0x18));
//       if (iVar2 != 0) {
//         return (GameManager *)0x0;
//       }
//       if (*(char *)(param_1 + 0x45) != '\0') {
//         *(int *)(param_1 + 0x48) = param_1 + 0x2c;
//         FUN_0031a944(param_2,param_1 + 0x48);
//         *(undefined4 *)(param_1 + 8) = 2;
//         return (GameManager *)0x0;
//       }
//       cVar1 = *(char *)(param_1 + 0x5c);
//     }
//     else {
//       if (iVar2 != 2) {
//         if (iVar2 != 3) {
//           return (GameManager *)0x0;
//         }
//         goto LAB_002dbc04;
//       }
//       cVar1 = *(char *)(param_1 + 0x5c);
//     }
//     if (cVar1 != '\0') {
//       pGVar3 = gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance();
//       return pGVar3;
//     }
//   LAB_002dbc04:
//     return (GameManager *)&DAT_00000001;
//   }
//
// Retail span 0x002dba34..0x002dbc14 (480 bytes).
#include <App/Event/PokeTradeEvent.h>

extern "C"
{
__asm void _ZN3App5Event14PokeTradeEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_0044ab80
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_004789d4
    IMPORT func_004049c4
    IMPORT func_003270e0
    IMPORT func_004ae798
    IMPORT _ZN3pml8pokepara12PokemonParam7vfunc_0EPv
    IMPORT func_004b78e4
    IMPORT func_0031a944
    IMPORT func_0043d5b8
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #236
    mov r6, r1
    ldr r0, [r0, #8]
    mov r8, #1
    mov r7, #0
    cmp r0, #0
    add r5, r4, #44
    beq L_002dba7c
    cmp r0, #1
    mov r9, #3
    beq L_002dbb6c
    cmp r0, #2
    beq L_002dbbbc
    cmp r0, #3
    bne L_002dbc08
    b L_002dbc04
L_002dba7c
    ldr r0, [r4, #60]
    mov r9, #0
    cmp r0, #255
    beq L_002dbb30
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    add r1, r4, #28
    ldr r0, [r0, #4]
    ldrd r2, [r4, #60]
    add r0, r0, #16384
    add r0, r0, #388
    bl func_0044ab80
    strb r8, [r4, #68]
L_002dbab0
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov ip, r0
    add r6, sp, #12
    add r3, r4, #96
    add r1, r4, #72
    add r0, r4, #69
    add r2, r4, #92
    stm r6, {r0, r1, r2, r3}
    add r6, r4, #28
    mov r1, #4
    ldr r0, [r4, #64]
    stm sp, {r0, r5, r6}
    mov r0, ip
    ldr r3, [r4, #60]
    ldrsb r2, [r4, #68]
    bl func_004789d4
    mov r0, #73
    add r1, sp, #12
    str r0, [sp]
    add r0, r4, #128
    str r5, [sp, #8]
    str r6, [sp, #4]
    stm r1, {r0, r9}
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    str r0, [sp, #16]
    mov r0, sp
    bl func_004049c4
    str r8, [r4, #8]!
    str r0, [r4, #16]
    b L_002dbc08
L_002dbb30
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r1, [r4, #64]
    ldr r0, [r0, #12]
    bl func_003270e0
    mov r1, sp
    nop
    bl func_004ae798
    mov r1, sp
    add r0, r4, #28
    bl _ZN3pml8pokepara12PokemonParam7vfunc_0EPv
    strb r9, [r4, #68]
    nop
    b L_002dbab0
L_002dbb6c
    ldr r1, [r4, #24]
    ldr r0, [r6, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_002dbc08
    ldrb r0, [r4, #69]
    cmp r0, #0
    beq L_002dbbac
    mov r0, r6
    add r1, r4, #72
    str r5, [r4, #72]
    bl func_0031a944
    mov r0, #2
    str r0, [r4, #8]
    b L_002dbc08
L_002dbbac
    ldrb r0, [r4, #92]
    cmp r0, #0
    bne L_002dbbc8
    b L_002dbc04
L_002dbbbc
    ldrb r0, [r4, #92]
    cmp r0, #0
    beq L_002dbc04
L_002dbbc8
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r1, [r0, #4]
    ldr r0, [r0, #12]
    str r5, [r4, #96]
    add r1, r1, #8
    strb r8, [r4, #108]
    strd r0, [r4, #112]
    add r1, r4, #96
    mov r0, r6
    bl func_0043d5b8
    str r9, [r4, #8]
    nop
    b L_002dbc08
L_002dbc04
    mov r7, #1
L_002dbc08
    add sp, sp, #236
    mov r0, r7
    pop {r4, r5, r6, r7, r8, r9, pc}
}
}
