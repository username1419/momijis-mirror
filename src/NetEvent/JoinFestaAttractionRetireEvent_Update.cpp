// virtual slot +0x10 (Update).
//
// NetEvent::JoinFestaAttractionRetireEvent
//
// Retail span 0x0043a028..0x0043a0cc (164 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// undefined4 NetEvent::JoinFestaAttractionRetireEvent::Update(int param_1,GameManager *param_2)
//
// {
//   int iVar1;
//   JoinFestaAttractionManager *this;
//
//   iVar1 = *(int *)(param_1 + 8);
//   if (iVar1 == 0) {
//     this = gfl2::base::SingletonAccessor<NetAppLib::JoinFesta::JoinFestaAttractionManager>::
//            GetInstance();
//     iVar1 = NetAppLib::JoinFesta::JoinFestaAttractionManager::IsPlaying(this);
//     if (iVar1 != 0) {
//       return 0;
//     }
//   }
//   else {
//     if (iVar1 != 1) {
//       if (iVar1 != 2) {
//         return 0;
//       }
//       return 1;
//     }
//     Field::EventScriptCall::CallScript
//               (param_2,DAT_0043a0c8,(IFieldActorBase *)0x0,(FieldMoveModel *)0x0,0,0,0,0);
//   }
//   *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
//   return 0;
// }
extern "C"
{
__asm void _ZN8NetEvent30JoinFestaAttractionRetireEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv
    IMPORT func_0039a044
    IMPORT func_0048d828
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    sub sp, sp, #16
    mov ip, r1
    cmp r0, #0
    beq L_0043a05c
    cmp r0, #1
    beq L_0043a094
    cmp r0, #2
    moveq r0, #1
    beq L_0043a08c
    b L_0043a088
L_0043a05c
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv
    nop
    nop
    bl func_0048d828
    cmp r0, #0
    nop
    bne L_0043a088
L_0043a07c
    ldr r0, [r4, #8]
    add r0, r0, #1
    str r0, [r4, #8]
L_0043a088
    mov r0, #0
L_0043a08c
    add sp, sp, #16
    pop {r4, pc}
L_0043a094
    mov r0, #0
    mov r3, r0
    mov r2, r0
    str r0, [sp]
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #12]
    ldr r1, [pc, #16]
    mov r0, ip
    bl func_0039a044
    nop
    nop
    b L_0043a07c
    DCD 0x000016a1
}
}
