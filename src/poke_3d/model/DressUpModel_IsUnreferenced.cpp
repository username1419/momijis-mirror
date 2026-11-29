// poke_3d::model::DressUpModel::IsUnreferenced (vtable slot +0xc):
//
// Retail span 0x004c07e8..0x004c0830 (72 bytes). Embedded assembly: the exact
// register allocation is not reproducible from C++.
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// void poke_3d::model::DressUpModel::IsUnreferenced(int param_1)
//
// {
//   int iVar1;
//   uint uVar2;
//
//   uVar2 = 0;
//   do {
//     iVar1 = (**(code **)(*(int *)(param_1 + uVar2 * 0xd8 + 0x114) + 0xc))();
//     if (iVar1 == 0) {
//       return;
//     }
//     uVar2 = uVar2 + 1;
//   } while (uVar2 < 0xe);
//   CharaModel::IsUnreferenced(param_1);
//   return;
// }
extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel14IsUnreferencedEv()
{
    IMPORT _ZN7poke_3d5model9BaseModel14IsUnreferencedEv
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0
L_004c07f4
    add r0, r4, r4, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r5, r0, lsl #3
    ldr r1, [r0, #276]!
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    beq L_004c082c
    add r4, r4, #1
    cmp r4, #14
    bcc L_004c07f4
    mov r0, r5
    pop {r4, r5, r6, lr}
    b _ZN7poke_3d5model9BaseModel14IsUnreferencedEv
L_004c082c
    pop {r4, r5, r6, pc}
}
}
