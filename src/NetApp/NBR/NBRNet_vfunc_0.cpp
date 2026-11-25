// NetApp::NBR::NBRNet::OnReceive @ 0x003e1040
// (retail span 0x003e1040..0x003e1128, 232 bytes).
// Drains the packets of a P2P transfer: for every packet it reads the frame
// with separator '/', drops the ones this console sent itself and forwards the
// rest, with the three result words the packet carries, to the listener's slot
// +0x1c.
//
// Image symbol: _ZN6NetApp3NBR6NBRNet9OnReceiveEPN6NetLib3P2P17P2pPacketTransferE
//
// Lane: asm. Retail spills both incoming arguments into the frame at entry
// (`push {r0, r1, ...}`) and reloads the transfer pointer from `[sp, #0x10]`
// inside the loop, because the body needs eight callee-saved registers at once;
// a C++ body keeps both parameters in registers and its frame comes out
// different, so the schedule is a register-allocation mismatch
// (notes/asm_to_cpp.md).

#include <NetApp/NBR/NBRNet.h>

extern "C"
{
__asm void _ZN6NetApp3NBR6NBRNet9OnReceiveEPN6NetLib3P2P17P2pPacketTransferE()
{
    IMPORT _ZdlPv
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_003e6910
    IMPORT func_0041a458
    push {r0, r1, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r7, r0
    ldr r0, [sp, #16]
    ldr r0, [r0, #2080]
    mov r6, r0
    ldr r0, [r7, #4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    ldr sl, [pc, #180]
    mov r1, r0
    mov r0, sl
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r6, #0
    mov r5, r0
    mov r4, #0
    bls L_003e1104
    add r9, r5, #65536
    mov fp, #0
    add r9, r9, #4
    add r8, r5, #65536
L_003e1098
    stm sp, {r5, sl, fp}
    add r3, sp, #8
    ldr r0, [sp, #16]
    mov r2, #47
    mov r1, r4
    bl func_003e6910
    cmp r0, #0
    nop
    beq L_003e10f8
    ldr r0, [r7, #8]
    bl func_0041a458
    ldr r1, [sp, #8]
    cmp r0, r1
    ldrne r0, [r7, #12]
    cmpne r0, #0
    beq L_003e10f8
    ldr r2, [r8, #8]
    str r9, [sp]
    str r2, [sp, #4]
    ldr r2, [r0]
    ldr r3, [r8]
    ldr ip, [r2, #28]
    mov r2, r5
    blx ip
L_003e10f8
    add r4, r4, #1
    cmp r4, r6
    bcc L_003e1098
L_003e1104
    cmp r5, #0
    beq L_003e111c
    add sp, sp, #20
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b _ZdlPv
L_003e111c
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x0001000c
}
}
