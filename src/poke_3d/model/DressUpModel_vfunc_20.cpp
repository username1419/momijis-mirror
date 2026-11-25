// poke_3d::model::DressUpModel::vfunc_20 (vtable slot +0x50):
//
// Retail span 0x0042110c..0x004211b8 (172 bytes). Embedded assembly: the exact
// register allocation is not reproducible from C++.
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// void poke_3d::model::DressUpModel::vfunc_20(int param_1,undefined4 param_2,undefined4 param_3)
//
// {
//   int iVar1;
//   code *pcVar2;
//   uint uVar3;
//   BaseModel *this;
//   uint uVar4;
//   code *pcVar5;
//
//   CharaModel::vfunc_20();
//   uVar3 = 0;
//   pcVar5 = *(code **)(DAT_004211b4 + 0x20);
//   uVar4 = *(uint *)(DAT_004211b4 + 0x24);
//   do {
//     this = (BaseModel *)(param_1 + uVar3 * 0xd8 + 0x114);
//     iVar1 = BaseModel::IsCreated(this);
//     if ((iVar1 != 0) && (iVar1 = BaseModel::HasAnimationController(this), iVar1 != 0)) {
//       pcVar2 = pcVar5;
//       if ((uVar4 & 1) != 0) {
//         pcVar2 = *(code **)(pcVar5 + *(int *)(this + ((int)uVar4 >> 1)));
//       }
//       (*pcVar2)(this + ((int)uVar4 >> 1),param_2,param_3);
//     }
//     uVar3 = uVar3 + 1;
//   } while (uVar3 < 0xe);
//   return;
// }
extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel8vfunc_20Ejjf()
{
    IMPORT _ZN7poke_3d5model9BaseModel8vfunc_20Ejjf
    IMPORT func_004c203c
    IMPORT func_004c239c
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    mov r4, r1
    mov r5, r2
    vpush {d8}
    vmov.f32 s16, s0
    bl _ZN7poke_3d5model9BaseModel8vfunc_20Ejjf
    ldr r0, [pc, #132]
    mov sl, r4
    mov r9, r5
    mov r4, #0
    ldr r8, [r0, #32]!
    ldr r7, [r0, #4]
L_00421140
    add r0, r4, r4, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r6, r0, lsl #3
    add r5, r0, #276
    mov r0, r5
    bl func_004c239c
    cmp r0, #0
    nop
    beq L_004211a0
    mov r0, r5
    bl func_004c203c
    cmp r0, #0
    nop
    beq L_004211a0
    tst r7, #1
    add r0, r5, r7, asr #1
    moveq r3, r8
    beq L_00421190
    ldr r1, [r0]
    ldr r3, [r1, r8]
L_00421190
    vmov.f32 s0, s16
    mov r2, r9
    mov r1, sl
    blx r3
L_004211a0
    add r4, r4, #1
    cmp r4, #14
    bcc L_00421140
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x005bb438
}
}
