// C++: void vfunc_3()
// Per-frame host state machine: pumps the packet engine at +0x194 and
// switches on the current step (jump table, 26 entries) to advance the
// trade offer/confirm/commit steps.
//
// Retail span 0x0047f420 (1744 bytes).

#include <NetAppLib/P2PTrade/P2PTradeSequenceHost.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost6UpdateEP24P2PTradeResponseListener()
{
    IMPORT _ZN3pml8pokepara12PokemonParam7vfunc_0EPv
    IMPORT _ZN3pml8pokepara12PokemonParamD1Ev
    IMPORT func_0031ff98
    IMPORT func_00323070
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_00375f44
    IMPORT func_003e3660
    IMPORT func_003e8474
    IMPORT func_003f1474
    IMPORT func_003f148c
    IMPORT func_00419970
    IMPORT func_004199bc
    IMPORT func_004547e8
    IMPORT func_004784f0
    IMPORT func_004789d4
    IMPORT func_004796f4
    IMPORT func_0047e9a4
    IMPORT func_0047ea14
    IMPORT func_0047ec30
    IMPORT func_0047ece4
    IMPORT func_0047ed44
    IMPORT func_0047ed88
    IMPORT func_004aee4c
    IMPORT func_004c745c
    push {r4, r5, r6, lr}
    mov r4, r0
    sub sp, sp, #48
    mov r5, r1
    add r0, r0, #404
    bl func_0047ea14
    mov r0, r4
    bl func_0047ed44
    cmp r0, #25
    ldrcc pc, [pc, r0, lsl #2]
    b |L0047fa90|
    DCD 0x0047fa90
    DCD 0x0047f4b0
    DCD 0x0047f4ec
    DCD 0x0047f514
    DCD 0x0047f550
    DCD 0x0047fa90
    DCD 0x0047f630
    DCD 0x0047f658
    DCD 0x0047fa90
    DCD 0x0047f6c4
    DCD 0x0047fa90
    DCD 0x0047fa90
    DCD 0x0047f7b4
    DCD 0x0047f7dc
    DCD 0x0047fa90
    DCD 0x0047f818
    DCD 0x0047f854
    DCD 0x0047f87c
    DCD 0x0047f89c
    DCD 0x0047f8d4
    DCD 0x0047f8f8
    DCD 0x0047f938
    DCD 0x0047f9e4
    DCD 0x0047fa20
    DCD 0x0047fa5c
    add r1, r4, #4096
    mov r3, #0
    mov r2, #260
    add r1, r1, #456
    add r0, r4, #404
    bl func_0047e9a4
    cmp r0, #0
    nop
    beq |L0047fa90|
    mov r1, #2
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
    ldr r0, [pc, #1504]
    ldrb r0, [r0, r4]
    cmp r0, #0
    beq |L0047fa90|
    mov r1, #3
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
    mov r3, #1
    mov r2, r3
    mov r1, sp
    add r0, r4, #404
    strb r3, [sp]
    bl func_0047e9a4
    cmp r0, #0
    nop
    beq |L0047fa90|
    mov r1, #4
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
    nop
    bl func_003e3660
    cmp r0, #2
    nop
    bne |L0047f5e8|
    mov r6, #2816
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    nop
    nop
    bl func_003e8474
    cmp r0, #0
    movne r6, #768
    add r2, r4, #4096
    mov r3, #1
    add r2, r2, #716
    mov r1, r6
    add r0, r4, #12
    bl func_004796f4
    cmp r0, #0
    nop
    beq |L0047fa90|
    mov r1, #0
    add r0, r4, #12
    bl func_004c745c
    cmp r0, #0
    nop
    beq |L0047f5e8|
    cmp r0, #1
    beq |L0047f60c|
    ldr r1, [pc, #1292]
    mov r0, #0
    strb r0, [r1, r4]
    mov r1, #6
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
|L0047f5e8|
    ldr r1, [pc, #1256]
    mov r0, #1
    strb r0, [r1, r4]
    mov r1, #6
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
|L0047f60c|
    ldr r1, [pc, #1220]
    mov r0, #2
    strb r0, [r1, r4]
    mov r1, #6
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
    ldr r0, [pc, #1188]
    ldrb r0, [r0, r4]
    cmp r0, #0
    beq |L0047fa90|
    mov r1, #7
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
    add r0, r4, #4096
    ldrb r1, [r0, #733]
    cmp r1, #1
    ldrbeq r2, [r0, #761]
    cmpeq r2, #1
    movne r2, #0
    strb r2, [r0, #734]
    ldrb r3, [r0, #761]
    strb r1, [r0, #735]
    mov r2, #0
    strb r3, [r0, #736]
    strb r2, [r0, #737]
    add r1, r4, #4608
    mov r3, #3
    mov r2, #4
    add r1, r1, #222
    add r0, r4, #404
    bl func_0047e9a4
    cmp r0, #0
    nop
    beq |L0047fa90|
    mov r1, #9
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
    cmp r5, #0
    beq |L0047fa80|
    add r0, r4, #4096
    ldrb r1, [r0, #733]
    cmp r1, #0
    beq |L0047f734|
    ldrb r2, [r0, #736]
    cmp r2, #0
    beq |L0047f74c|
    cmp r2, #2
    beq |L0047f764|
    cmp r1, #2
    beq |L0047f77c|
    ldrb r0, [r0, #734]
    cmp r0, #0
    beq |L0047f794|
    ldr r0, [r5]
    add r1, r4, #4096
    add r1, r1, #716
    ldr r2, [r0, #16]
    mov r0, r5
    blx r2
    mov r1, #10
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
|L0047f734|
    ldr r0, [r5]
    mov r1, #1
    ldr r2, [r0, #24]
    mov r0, r5
    blx r2
    b |L0047fa80|
|L0047f74c|
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #24]
    mov r0, r5
    blx r2
    b |L0047fa80|
|L0047f764|
    ldr r0, [r5]
    mov r1, #1
    ldr r2, [r0, #20]
    mov r0, r5
    blx r2
    b |L0047fa80|
|L0047f77c|
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #20]
    mov r0, r5
    blx r2
    b |L0047fa80|
|L0047f794|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b |L0047f74c|
    ldr r0, [pc, #804]
    ldrb r0, [r0, r4]
    cmp r0, #0
    beq |L0047fa90|
    mov r1, #13
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
    mov r3, #6
    mov r2, #1
    mov r1, sp
    add r0, r4, #404
    strb r3, [sp]
    bl func_0047e9a4
    cmp r0, #0
    nop
    beq |L0047fa90|
    mov r1, #15
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
    ldr r1, [pc, #708]
    mov r0, #1
    cmp r5, #0
    strb r0, [r1, r4]
    beq |L0047f83c|
    ldr r0, [r5]
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
|L0047f83c|
    mov r1, #16
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
    ldr r0, [pc, #652]
    ldrb r0, [r0, r4]
    cmp r0, #0
    beq |L0047fa90|
    mov r1, #17
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
    mov r0, #1
    bl func_004547e8
    mov r1, #18
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
    mov r1, #1
    add r0, r4, #312
    bl func_004784f0
    cmp r0, #0
    nop
    beq |L0047fa90|
    mov r0, #0
    bl func_004547e8
    mov r1, #19
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
    mov r1, #90
    add r0, r4, #412
    bl func_004199bc
    mov r1, #20
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
    mov r1, #90
    add r0, r4, #412
    bl func_00419970
    cmp r0, #0
    nop
    beq |L0047fa90|
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    nop
    nop
    bl func_003f1474
    mov r1, #21
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
    ldr r1, [r4, #8]
    add r0, sp, #32
    bl func_0031ff98
    add r1, r4, #4096
    add r1, r1, #456
    add r0, sp, #32
    bl _ZN3pml8pokepara12PokemonParam7vfunc_0EPv
    add r0, r4, #4096
    add r0, r0, #716
    mov r6, r0
    bl func_004aee4c
    nop
    nop
    bl func_00375f44
    cmp r0, #0
    movne r0, r6
    blne func_00323070
    add r0, r4, #376
    add ip, sp, #12
    ldm r0, {r0, r1, r2, r3}
    stm ip, {r0, r1, r2, r3}
    add r1, sp, #32
    ldr r0, [r4, #400]
    str r1, [sp, #8]
    mov r1, #392
    stm sp, {r0, r6}
    ldrsb r2, [r1, r4]
    ldr r0, [r4, #8]
    ldr r3, [r4, #396]
    mov r1, #3
    bl func_004789d4
    mov r0, r4
    nop
    bl func_0047ec30
    mov r1, #22
    mov r0, r4
    bl func_0047ed88
    add r0, sp, #32
    nop
    bl _ZN3pml8pokepara12PokemonParamD1Ev
    nop
    nop
    b |L0047fa90|
    mov r0, r4
    bl func_0047ece4
    cmp r0, #0
    nop
    beq |L0047fa90|
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    nop
    nop
    bl func_003f148c
    mov r1, #23
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
    ldr r1, [pc, #196]
    mov r0, #1
    cmp r5, #0
    strb r0, [r1, r4]
    beq |L0047fa44|
    ldr r0, [r5]
    ldr r1, [r0, #36]
    mov r0, r5
    blx r1
|L0047fa44|
    mov r1, #25
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L0047fa90|
    mov r3, #8
    mov r2, #1
    mov r1, sp
    add r0, r4, #404
    strb r3, [sp]
    bl func_0047e9a4
    cmp r0, #0
    nop
    beq |L0047fa90|
|L0047fa80|
    ldr r0, [r4]
    ldr r1, [r0, #56]
    mov r0, r4
    blx r1
|L0047fa90|
    ldr r0, [r4]
    mov r1, r5
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    mov r1, r5
    ldr r2, [r0, #64]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    mov r1, r5
    ldr r2, [r0, #68]
    add sp, sp, #48
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2
    DCD 0x000012dc
    DCD 0x000012dd
    DCD 0x000012fa
    DCD 0x000012fb
    DCD 0x000012ea
    DCD 0x000012ef
    DCD 0x000012eb
}
}
