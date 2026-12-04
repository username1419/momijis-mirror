// NetApp::Live::LiveNet::vfunc_0 @ 0x003e16e4
// (retail span 0x003e16e4..0x003e18cc, 488 bytes).
// Pumps the two P2P receive rings: it finds the ring a transfer belongs to,
// clears that ring's staging buffer, copies in every received packet whose
// sender is not this console and hands the buffer to the listener. A transfer
// that matches neither ring ends in the caller's assertion.
//
// Image symbol: _ZN6NetApp4Live7LiveNet7vfunc_0EPN6NetLib3P2P17P2pPacketTransferE
//
// Lane: asm. The ring index is a loop variable, yet retail carries two fully
// specialised straight-line arms, each with its own unrolled packet loop, its
// own buffer size and its own `nop`-padded compare before the early exit; no
// single C++ ring loop reaches that duplicated schedule, so the span stays asm
// (register allocation, notes/asm_to_cpp.md).

#include <NetApp/Live/LiveNet.h>

extern "C"
{
__asm void _ZN6NetApp4Live7LiveNet7vfunc_0EPN6NetLib3P2P17P2pPacketTransferE()
{
    IMPORT _ZN4gfl25debug9GFLassertEPKcjiS2_
    IMPORT __aeabi_memclr4
    IMPORT __aeabi_memcpy4
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    IMPORT func_003e1498
    IMPORT func_003e6910
    IMPORT func_003e6c38
    IMPORT func_003e8714
    IMPORT func_003e8a44
    IMPORT func_003e934c
    IMPORT func_00419874
    IMPORT func_00419a6c
    IMPORT func_0041a458
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #12
    mov r0, r1
    mov r4, #0
L_003e16f8
    add r1, r5, r4, lsl #2
    ldr r1, [r1, #12]
    cmp r1, r0
    bne L_003e17b8
    add r1, r5, r4, lsl #2
    ldr r9, [r1, #12]
    cmp r9, #0
    beq L_003e17c4
    mov r1, #1
    strb r1, [r9, #2086]
    ldr r0, [r0, #2080]
    add r7, r5, #9216
    cmp r4, #0
    mov r8, r0
    add r7, r7, #568
    beq L_003e17e0
    cmp r4, #1
    bne L_003e1884
    ldr fp, [pc, #384]
    add r0, r5, #36864
    add r0, r0, #624
    mov r1, fp
    mov sl, r0
    bl __aeabi_memclr4
    cmp r8, #0
    mov r6, #0
    bls L_003e1898
L_003e1764
    and r2, r4, #255
    add r3, sp, #8
    mov r1, r6
    mov r0, r9
    stm sp, {r7, fp}
    bl func_003e6910
    cmp r0, #0
    nop
    beq L_003e188c
    ldr r0, [r5, #8]
    bl func_0041a458
    ldr r1, [sp, #8]
    cmp r0, r1
    beq L_003e188c
    mov r2, fp
    mov r1, r7
    mov r0, sl
    bl __aeabi_memcpy4
    nop
    nop
    b L_003e1898
L_003e17b8
    add r4, r4, #1
    cmp r4, #2
    bcc L_003e16f8
L_003e17c4
    add sp, sp, #12
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b _ZN4gfl25debug9GFLassertEPKcjiS2_
L_003e17e0
    add r0, r5, #19456
    add r0, r0, #84
    mov r1, #8192
    mov sl, r0
    bl __aeabi_memclr4
    cmp r8, #0
    mov r6, #0
    movhi fp, #8192
    bls L_003e1864
L_003e1804
    and r2, r4, #255
    add r3, sp, #8
    mov r1, r6
    mov r0, r9
    stm sp, {r7, fp}
    bl func_003e6910
    cmp r0, #0
    nop
    beq L_003e1858
    ldr r0, [r5, #8]
    bl func_0041a458
    ldr r1, [sp, #8]
    cmp r0, r1
    beq L_003e1858
    mov r2, #8192
    mov r1, r7
    mov r0, sl
    bl __aeabi_memcpy4
    nop
    nop
    b L_003e1864
L_003e1858
    add r6, r6, #1
    cmp r6, r8
    bcc L_003e1804
L_003e1864
    ldr r0, [r5, #20]
    mov r1, r5
    cmp r0, #0
    beq L_003e1884
    ldr r2, [r0]
    ldr r3, [r2]
    mov r2, sl
    blx r3
L_003e1884
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_003e188c
    add r6, r6, #1
    cmp r6, r8
    bcc L_003e1764
L_003e1898
    ldr r0, [r5, #20]
    cmp r0, #0
    beq L_003e1884
    ldr r1, [r0]
    add r2, r5, #27648
    mov r3, sl
    add r2, r2, #84
    ldr ip, [r1, #4]
    mov r1, r5
    blx ip
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x0000261c
}
}
