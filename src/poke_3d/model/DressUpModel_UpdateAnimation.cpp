// poke_3d::model::DressUpModel::UpdateAnimation (vtable slot +0x1c):
//
// Retail span 0x0042a1f4..0x0042a26c (120 bytes). Embedded assembly: the exact
// register allocation is not reproducible from C++.
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// void poke_3d::model::DressUpModel::UpdateAnimation(int param_1,undefined4 param_2)
//
// {
//   int iVar1;
//   int *piVar2;
//   uint uVar3;
//   BaseModel *this;
//   uint uVar4;
//   int iVar5;
//   int iVar6;
//   int iVar7;
//   undefined1 auStack_28 [16];
//
//   uVar3 = 0;
//   do {
//     this = (BaseModel *)(param_1 + uVar3 * 0xd8 + 0x114);
//     iVar1 = BaseModel::IsCreated(this);
//     if ((iVar1 != 0) && (iVar1 = BaseModel::HasAnimationController(this), iVar1 != 0)) {
//       (**(code **)(*(int *)this + 0x1c))(this,param_2);
//     }
//     uVar3 = uVar3 + 1;
//   } while (uVar3 < 0xe);
//   FUN_004255a0(auStack_28,*(undefined4 *)(param_1 + 0x20),0,param_2);
//   FUN_00425008(auStack_28);
//   if (*(int *)(param_1 + 0xd4) != 0) {
//     uVar3 = 0;
//     uVar4 = *(uint *)(*(int *)(param_1 + 0xcc) + 0xc);
//     if (uVar4 != 0) {
//       do {
//         piVar2 = (int *)(*(int *)(param_1 + 0xd4) + uVar3 * 0x2c);
//         iVar1 = *piVar2;
//         if (iVar1 != 0) {
//           piVar2[1] = *(int *)(iVar1 + 0x20);
//           piVar2[2] = *(int *)(iVar1 + 0x24);
//           piVar2[3] = *(int *)(iVar1 + 0x28);
//           piVar2[4] = *(int *)(iVar1 + 0x2c);
//           piVar2[5] = *(int *)(iVar1 + 0x30);
//           piVar2[6] = *(int *)(iVar1 + 0x34);
//           iVar5 = *(int *)(iVar1 + 0x3c);
//           iVar6 = *(int *)(iVar1 + 0x40);
//           iVar7 = *(int *)(iVar1 + 0x44);
//           piVar2[7] = *(int *)(iVar1 + 0x38);
//           piVar2[8] = iVar5;
//           piVar2[9] = iVar6;
//           piVar2[10] = iVar7;
//         }
//         uVar3 = uVar3 + 1;
//       } while (uVar3 < uVar4);
//     }
//   }
//   return;
// }
extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel15UpdateAnimationEj()
{
    IMPORT func_004c203c
    IMPORT func_004c239c
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r7, r1
    mov r4, #0
L_0042a204
    add r0, r4, r4, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r6, r0, lsl #3
    add r5, r0, #276
    mov r0, r5
    bl func_004c239c
    cmp r0, #0
    nop
    beq L_0042a250
    mov r0, r5
    bl func_004c203c
    cmp r0, #0
    nop
    beq L_0042a250
    ldr r0, [r5]
    mov r1, r7
    ldr r2, [r0, #28]
    mov r0, r5
    blx r2
L_0042a250
    add r4, r4, #1
    cmp r4, #14
    bcc L_0042a204
    mov r1, r7
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    mov r0, r0
}
}
