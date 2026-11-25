// gflnet2::p2p::proc::P2pDisconnectionWifi::vfunc_3 @ 0x00417b70 (584-byte retail
// span, 0x00417b70..0x00417db8; the literal-pool word ends the span).
// Table slot 0xc is the eleven-state Wi-Fi disconnection machine. Each step
// advances m_state4 at +0x4: stop the matchmaking client, finalise the Nex
// session, cancel a pending connection, drop the transport, run the two teardown
// helpers and finally clear the flag byte at 0x006790f7. Steps that report "not
// done" leave the state where it is; only the bounded steps advance and return
// false.
//
// Image symbol: _ZN7gflnet23p2p4proc20P2pDisconnectionWifi6UpdateEPN4gfl24proc7ManagerE
//
// Embedded asm: the dispatch is retail's own absolute jump table
// (`cmp r0,#11; ldrcc pc,[pc,r0,lsl #2]` followed by eleven `dcd` case addresses)
// interleaved with the `nop`s armcc left between the tests and their branches, and
// case 10 stores into the literal 0x006790f7. A C++ switch emits its own table
// layout and none of the padding words.
//
// C++ shape: switch on m_state4; run the step body, advance the state or report
// completion, and return false from the shared tail.
#include <gflnet2/p2p/proc/P2pDisconnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc20P2pDisconnectionWifi6UpdateEPN4gfl24proc7ManagerE()
{
    IMPORT func_004166ac
    IMPORT func_00416728
    IMPORT func_0041670c
    IMPORT func_0040fa04
    IMPORT func_00165f04
    IMPORT func_00233638
    IMPORT func_00233914
    IMPORT func_00410390
    IMPORT func_00410a04
    IMPORT func_00411a04
    IMPORT func_00409ae8
    IMPORT func_0049fd24
    IMPORT func_001e4144
    IMPORT func_0040a7f4
    push	{r4, lr}
    mov	r4, r0
    ldr	r0, [r0, #4]
    sub	sp, sp, #16
    cmp	r0, #11
    ldrcc	pc, [pc, r0, lsl #2]
    b       L_00417d90
    dcd     0x00417bb8
    dcd     0x00417bcc
    dcd     0x00417bf4
    dcd     0x00417c18
    dcd     0x00417c4c
    dcd     0x00417cec
    dcd     0x00417d0c
    dcd     0x00417d24
    dcd     0x00417d4c
    dcd     0x00417d7c
    dcd     0x00417d9c
    mov	r0, r4
    bl      func_004166ac
    mov	r0, #1
    nop
    b       L_00417d8c
    mov	r0, r4
    bl      func_00416728
    cmp	r0, #0
    nop
    beq     L_00417d90
    mov	r0, r4
    bl      func_0041670c
    mov	r0, #2
    nop
    b       L_00417d8c
    ldr	r0, [r4, #52]
    cmp	r0, #0
    beq     L_00417c10
    ldr	r1, [r4, #28]
    ldrb	r1, [r1, #44]
    cmp	r1, #0
    bleq    func_0040fa04
L_00417c10
    mov	r0, #3
    b       L_00417d8c
    ldr	r0, [r4, #28]
    ldrb	r0, [r0, #44]
    cmp	r0, #0
    bne     L_00417c44
    ldr	r0, [r4, #52]
    cmp	r0, #0
    beq     L_00417c44
    ldrsb	r0, [r0, #5]
    cmp	r0, #0
    nop
    bne     L_00417d90
L_00417c44
    mov	r0, #4
    b       L_00417d8c
    nop
    bl      func_00165f04
    cmp	r0, #0
    nop
    bne     L_00417c80
    bl      func_00233638
    cmp	r0, #0
    nop
    beq     L_00417c80
    bl      func_00233638
    mov	r1, #1
    nop
    bl      func_00233914
L_00417c80
    ldr	r0, [r4, #28]
    ldrb	r0, [r0, #44]
    cmp	r0, #0
    ldr	r0, [r4, #52]
    beq     L_00417ca4
    bl      func_00410390
    nop
    nop
    b       L_00417ce4
L_00417ca4
    cmp	r0, #0
    beq     L_00417cdc
    ldr	r0, [r0, #44]
    cmp	r0, #0
    nop
    beq     L_00417cdc
    ldr	r0, [r4, #52]
    bl      func_00410a04
    ldr	r0, [r4, #52]
    nop
    bl      func_00410390
    nop
    nop
    b       L_00417ce4
L_00417cdc
    mov	r0, #1
    strb	r0, [r4, #56]
L_00417ce4
    mov	r0, #5
    b       L_00417d8c
    ldr	r0, [r4, #28]
    ldrb	r0, [r0, #44]
    cmp	r0, #0
    ldrbeq	r0, [r4, #56]
    cmpeq	r0, #0
    movne	r0, #6
    beq     L_00417d90
    b       L_00417d8c
    ldr	r0, [r4, #52]
    cmp	r0, #0
    blne    func_00411a04
    mov	r0, #7
    nop
    b       L_00417d8c
    ldr	r1, [r4, #48]
    cmp	r1, #0
    beq     L_00417d44
    mov	r0, sp
    bl      func_00409ae8
    mov	r0, sp
    nop
    bl      func_0049fd24
L_00417d44
    mov	r0, #8
    b       L_00417d8c
    ldr	r0, [r4, #48]
    cmp	r0, #0
    beq     L_00417d68
    bl      func_001e4144
    cmp	r0, #0
    nop
    beq     L_00417d74
L_00417d68
    ldr	r1, [pc, #68]
    mov	r0, #0
    strb	r0, [r1]
L_00417d74
    mov	r0, #9
    b       L_00417d8c
    ldr	r0, [r4, #48]
    cmp	r0, #0
    blne    func_0040a7f4
    mov	r0, #10
L_00417d8c
    str	r0, [r4, #4]
L_00417d90
    add	sp, sp, #16
    mov	r0, #0
    pop	{r4, pc}
    ldr	r0, [r4, #32]
    mov	r1, #0
    strb	r1, [r0, #73]
    add	sp, sp, #16
    mov	r0, #1
    pop	{r4, pc}
    dcd     0x006790f7
}
}
