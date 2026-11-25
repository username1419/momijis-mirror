// gflnet2::p2p::proc::P2pSimpleDisconnectionWifi::vfunc_3 @ 0x00419430 (retail
// span 0x00419430..0x004195e0, 432 bytes; the eleven-word jump table sits at
// 0x0041944c and the global cancel byte 0x006790f7 closes the section).
//
// Table slot 0xc: one step of the Wi-Fi disconnect sequence, keyed on the state word
// at +0x4, which advances through eleven states and reports completion only from the
// last one. The steps drive the matchmaking client and the Wi-Fi object at +0x30 and
// the connection pair at +0x2c; the final step clears the byte at +0x49 of the object
// at +0x20 and the global cancel byte.
//
// Image symbol: _ZN7gflnet23p2p4proc26P2pSimpleDisconnectionWifi6UpdateEPN4gfl24proc7ManagerE
//
// Embedded asm: the eleven states are dispatched by a jump table inside the code
// section, each state ending in a shared `str r0,[r4,#4]` epilogue; a C++ switch puts
// its table in the literal pool after the body instead.
//
// C++ shape: switch on m_state (+0x4) over eleven teardown steps, 1 from the last.
extern "C"
{
__asm void _ZN7gflnet23p2p4proc26P2pSimpleDisconnectionWifi6UpdateEPN4gfl24proc7ManagerE()
{
    IMPORT func_00165f04
    IMPORT func_001e4144
    IMPORT func_00233638
    IMPORT func_00233914
    IMPORT func_00409ae8
    IMPORT func_0040a7f4
    IMPORT func_0040fa04
    IMPORT func_00411a04
    IMPORT func_004166ac
    IMPORT func_0041670c
    IMPORT func_00416728
    IMPORT func_0049fd24
    push	{r4, lr}
    mov	r4, r0
    ldr	r0, [r0, #4]
    sub	sp, sp, #16
    cmp	r0, #11
    ldrcc	pc, [pc, r0, lsl #2]
    b |L004195b8|
    dcd 0x00419478
    dcd 0x0041948c
    dcd 0x004194b4
    dcd 0x004194cc
    dcd 0x004194f0
    dcd 0x0041952c
    dcd 0x00419534
    dcd 0x0041954c
    dcd 0x00419574
    dcd 0x004195a4
    dcd 0x004195c4
    mov	r0, r4
    bl func_004166ac
    mov	r0, #1
    nop
    b |L004195b4|
    mov	r0, r4
    bl func_00416728
    cmp	r0, #0
    nop
    beq |L004195b8|
    mov	r0, r4
    bl func_0041670c
    mov	r0, #2
    nop
    b |L004195b4|
    ldr	r0, [r4, #48]
    cmp	r0, #0
    blne func_0040fa04
    mov	r0, #3
    nop
    b |L004195b4|
    ldr	r0, [r4, #48]
    cmp	r0, #0
    beq |L004194e8|
    ldrsb	r0, [r0, #5]
    cmp	r0, #0
    nop
    bne |L004195b8|
|L004194e8|
    mov	r0, #4
    b |L004195b4|
    nop
    bl func_00165f04
    cmp	r0, #0
    nop
    bne |L00419524|
    bl func_00233638
    cmp	r0, #0
    nop
    beq |L00419524|
    bl func_00233638
    mov	r1, #1
    nop
    bl func_00233914
|L00419524|
    mov	r0, #5
    b |L004195b4|
    mov	r0, #6
    b |L004195b4|
    ldr	r0, [r4, #48]
    cmp	r0, #0
    blne func_00411a04
    mov	r0, #7
    nop
    b |L004195b4|
    ldr	r1, [r4, #44]
    cmp	r1, #0
    beq |L0041956c|
    mov	r0, sp
    bl func_00409ae8
    mov	r0, sp
    nop
    bl func_0049fd24
|L0041956c|
    mov	r0, #8
    b |L004195b4|
    ldr	r0, [r4, #44]
    cmp	r0, #0
    beq |L00419590|
    bl func_001e4144
    cmp	r0, #0
    nop
    beq |L0041959c|
|L00419590|
    ldr	r1, [pc, #68]
    mov	r0, #0
    strb	r0, [r1]
|L0041959c|
    mov	r0, #9
    b |L004195b4|
    ldr	r0, [r4, #44]
    cmp	r0, #0
    blne func_0040a7f4
    mov	r0, #10
|L004195b4|
    str	r0, [r4, #4]
|L004195b8|
    add	sp, sp, #16
    mov	r0, #0
    pop	{r4, pc}
    ldr	r0, [r4, #32]
    mov	r1, #0
    strb	r1, [r0, #73]
    add	sp, sp, #16
    mov	r0, #1
    pop	{r4, pc}
    dcd 0x006790f7
}
}
