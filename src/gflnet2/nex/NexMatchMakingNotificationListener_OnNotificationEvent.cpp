// gflnet2::nex::NexMatchMakingNotificationListener::OnNotificationEvent (vtable slot +0x8):
//
// Retail span 0x00412468..0x00412580 (280 bytes). Embedded assembly: the exact
// register allocation is not reproducible from C++.
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// void gflnet2::nex::NexMatchMakingNotificationListener::OnNotificationEvent(undefined4 param_1,int param_2)
//
// {
//   uint uVar1;
//   int iVar2;
//   int *piVar3;
//   int *piVar4;
//   uint uVar5;
//
//   iVar2 = gfl2::base::SingletonAccessor<gflnet2::nex::NexMatchMakingClient>::GetInstance();
//   if (iVar2 != 0) {
//     piVar3 = *(int **)(iVar2 + 0x18);
//     piVar4 = *(int **)(iVar2 + 0x14);
//     uVar5 = *(uint *)(param_2 + 0xc);
//     uVar1 = (uint)((ulonglong)uVar5 * (ulonglong)DAT_0041257c >> 0x26);
//     if (uVar1 == 3) {
//       if (piVar3 != (int *)0x0) {
//         if (uVar5 == 0xbb9) {
//                     /* WARNING: Could not recover jumptable at 0x00412530. Too many branches */
//                     /* WARNING: Treating indirect jump as call */
//           (**(code **)*piVar3)
//                     (piVar3,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x10));
//           return;
//         }
//         if (uVar5 == 0xbbf) {
//                     /* WARNING: Could not recover jumptable at 0x0041254c. Too many branches */
//                     /* WARNING: Treating indirect jump as call */
//           (**(code **)(*piVar3 + 8))
//                     (piVar3,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x10));
//           return;
//         }
//         if (uVar5 == 0xbc0) {
//                     /* WARNING: Could not recover jumptable at 0x00412514. Too many branches */
//                     /* WARNING: Treating indirect jump as call */
//           (**(code **)(*piVar3 + 4))
//                     (piVar3,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x10));
//           return;
//         }
//       }
//     }
//     else {
//       if (uVar1 == 4) {
//         if (piVar4 != (int *)0x0) {
//           (**(code **)(*piVar4 + 0x14))
//                     (piVar4,*(undefined4 *)(param_2 + 0x14),*(code **)(*piVar4 + 0x14),
//                      (int)((ulonglong)uVar5 * (ulonglong)DAT_0041257c));
//         }
//         *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(param_2 + 0x14);
//         return;
//       }
//       if ((uVar1 == 0x6d) && (piVar4 != (int *)0x0)) {
//                     /* WARNING: Could not recover jumptable at 0x004124cc. Too many branches */
//                     /* WARNING: Treating indirect jump as call */
//         (**(code **)(*piVar4 + 0x18))(piVar4,*(undefined4 *)(param_2 + 0x10));
//         return;
//       }
//     }
//   }
//   return;
// }
extern "C"
{
__asm void _ZN7gflnet23nex34NexMatchMakingNotificationListener19OnNotificationEventEPv()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex20NexMatchMakingClientEE11GetInstanceEv
    push {r4, r5, r6, lr}
    mov r4, r1
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex20NexMatchMakingClientEE11GetInstanceEv
    movs r6, r0
    beq L_00412578
    ldr r0, [r0, #24]
    mov r5, r0
    mov r0, r6
    ldr r0, [r0, #20]
    ldr r1, [r4, #12]
    ldr r2, [pc, #228]
    umull r3, r2, r2, r1
    lsr r2, r2, #6
    cmp r2, #3
    beq L_004124d0
    cmp r2, #4
    beq L_00412550
    cmp r2, #109
    bne L_00412578
    cmp r0, #0
    beq L_00412578
    ldr r1, [r0]
    ldr r2, [r1, #24]
    ldr r1, [r4, #16]
    pop {r4, r5, r6, lr}
    bx r2
L_004124d0
    cmp r5, #0
    beq L_00412578
    mvn r0, #124
    mul r0, r2, r0
    add r0, r1, r0, lsl #3
    cmp r0, #1
    beq L_00412518
    cmp r0, #7
    beq L_00412534
    cmp r0, #8
    bne L_00412578
    ldr r0, [r5]
    ldr r2, [r4, #16]!
    ldr r1, [r4, #4]
    ldr r3, [r0, #4]
    mov r0, r5
    pop {r4, r5, r6, lr}
    bx r3
L_00412518
    ldr r0, [r5]
    ldr r2, [r4, #16]!
    ldr r1, [r4, #4]
    ldr r3, [r0]
    mov r0, r5
    pop {r4, r5, r6, lr}
    bx r3
L_00412534
    ldr r0, [r5]
    ldr r2, [r4, #16]!
    ldr r1, [r4, #4]
    ldr r3, [r0, #8]
    mov r0, r5
    pop {r4, r5, r6, lr}
    bx r3
L_00412550
    cmp r0, #0
    beq L_00412568
    ldr r1, [r0]
    ldr r2, [r1, #20]
    ldr r1, [r4, #20]
    blx r2
L_00412568
    ldr r1, [r4, #20]
    mov r0, r6
    pop {r4, r5, r6, lr}
    ; tail call to the 8-byte shared body at 0x00411efc (str r1,[r0,#0x20] then bx lr).
    ; That address has no build_tools/code_bin_functions.csv row yet, so no symbol
    ; exists for it: the branch is emitted as its retail word instead.
    DCD 0xeafffe60
L_00412578
    pop {r4, r5, r6, pc}
    DCD 0x10624dd3
}
}
