// gflnet2::p2p::proc::P2pSimpleConnectionWifi::vfunc_3 @ 0x004187f4 (1220-byte retail
// span, 0x004187f4..0x00418cb8; the 6-word pool ends the span).
// Slot 0x0c: the simplified Wi-Fi connection state machine. It advances the 15-state
// machine in m_state4 one step per frame, driving the Nex manager and the matchmaking
// client, and returns whether the step succeeded. An abort flag short-circuits it into a
// clean shutdown of the connection object.
//
// Image symbol: _ZN7gflnet23p2p4proc21P2pSimpleConnectionWifi7vfunc_3Ev
//
// Embedded asm: the state machine is lowered to three `ldrcc pc, [pc, r0, lsl #2]` jump
// tables whose block order and alignment belong to armcc, and each arm keeps the
// `mov r0, r0` / `nop` barriers retail emits around a compiled-out assert - both shift
// every table entry, so no source form reproduces the span.

#include <gflnet2/p2p/proc/P2pSimpleConnectionWifi.h>

extern "C"
{
// C++ shape: if (m_abort8) { m_p20->flag49 = 0; return true; }
//           switch (m_state4) { case 0 ... case 14 } ; return m_result != 0;
__asm void _ZN7gflnet23p2p4proc21P2pSimpleConnectionWifi7vfunc_3Ev()
{
    IMPORT func_0040ef34
    IMPORT func_004125f8
    IMPORT func_00410280
    IMPORT func_0040a654
    IMPORT func_0017dc00
    IMPORT func_001e3c68
    IMPORT func_001e4338
    IMPORT func_00242248
    IMPORT func_00183c5c
    IMPORT func_004125cc
    IMPORT func_0041076c
    IMPORT func_00409a7c
    IMPORT func_00410208
    IMPORT func_004160f8
    IMPORT func_004bf868
    IMPORT func_0023ba60
    IMPORT func_00410b2c
    IMPORT func_00418cb8
    IMPORT func_0041434c
    push	{r4, r5, r6, r7, lr}
    mov	r4, r0
    sub	sp, sp, #20
    ldrb	r0, [r0, #8]
    mov	r6, #0
    mov	r7, #1
    cmp	r0, #0
    beq     L_00418830
    ldr	r0, [r4, #32]
    strb	r6, [r0, #73]
    ldrb	r0, [r4, #249]
    cmp	r0, #0
    strbne	r7, [r4, #252]
    strne	r6, [r4, #4]
    b       L_00418c94
L_00418830
    ldr	r0, [r4, #4]
    mov	r5, #0
    cmp	r0, #15
    ldrcc	pc, [pc, r0, lsl #2]
    b       L_00418c6c
    dcd     0x00418880
    dcd     0x004188c0
    dcd     0x004188ec
    dcd     0x00418900
    dcd     0x00418938
    dcd     0x004189e0
    dcd     0x00418a94
    dcd     0x00418aa4
    dcd     0x00418ad0
    dcd     0x00418b1c
    dcd     0x00418b58
    dcd     0x00418b84
    dcd     0x00418b94
    dcd     0x00418bb4
    dcd     0x00418c44
    ldr	r0, [r4, #48]
    ldr	r0, [r0, #312]
    ldr	r2, [r4, #52]
    mov	r1, r0
    mov	r0, r2
    bl      func_0040ef34
    cmp	r0, #0
    movne	r0, #1
    beq     L_004188ac
L_004188a4
    str	r7, [r4, #4]
    b       L_0041891c
L_004188ac
    ldr	r0, [r4, #32]
    bl      func_004125f8
    mov	r0, #0
    nop
    b       L_004188a4
    strb	r6, [r4, #248]
    ldr	r0, [r4, #52]
    bl      func_00410280
    cmp	r0, #0
    ldreq	r0, [r4, #32]
    movne	r6, r7
    bleq    func_004125f8
    mov	r0, #2
    eor	r5, r6, #1
    str	r0, [r4, #4]
    b       L_00418ba8
    ldrb	r0, [r4, #248]
    cmp	r0, #1
    moveq	r0, #3
    streq	r0, [r4, #4]
    b       L_00418c80
    ldr	r0, [r4, #48]
    bl      func_0040a654
    cmp	r0, #0
    movne	r0, #1
    beq     L_00418924
L_00418914
    mov	r1, #4
    str	r1, [r4, #4]
L_0041891c
    eor	r5, r0, #1
    b       L_00418ba8
L_00418924
    ldr	r0, [r4, #32]
    bl      func_004125f8
    mov	r0, #0
    nop
    b       L_00418914
    ldr	r0, [r4, #28]
    ldr	r1, [pc, #860]
    mov	r2, #2
    ldrb	r0, [r0, #26]
    smulbb	r1, r0, r1
    add	r0, r2, r0, lsl #1
    ldr	r2, [pc, #844]
    strb	r7, [r2]
    ldr	r2, [pc, #840]
    str	r1, [r2]
    ldr	r1, [pc, #836]
    str	r0, [r1]
    add	r0, r4, #152
    bl      func_0017dc00
    nop
    nop
    bl      func_001e3c68
    add	r1, r4, #152
    nop
    bl      func_001e4338
    cmp	r0, #0
    movne	r6, r7
    beq     L_004189a4
L_00418994
    mov	r0, #5
    eor	r5, r6, #1
    str	r0, [r4, #4]
    b       L_00418ba8
L_004189a4
    add	r1, sp, #12
    mov	r0, sp
    strb	r6, [sp, #12]
    bl      func_00242248
    nop
    nop
    bl      func_00183c5c
    ldr	r3, [r4, #32]
    mov	r2, r0
    mov	r1, sp
    mov	r0, r3
    bl      func_004125cc
    nop
    nop
    b       L_00418994
    ldrb	r0, [r4, #168]
    cmp	r0, #5
    ldrcc	pc, [pc, r0, lsl #2]
    b       L_00418a74
    dcd     0x00418a04
    dcd     0x00418a0c
    dcd     0x00418a04
    dcd     0x00418a14
    dcd     0x00418a50
    mov	r0, #1
    b       L_00418a5c
    mov	r0, #0
    b       L_00418a5c
    add	r1, sp, #12
    mov	r0, sp
    strb	r6, [sp, #12]
    bl      func_00242248
    nop
    nop
    bl      func_00183c5c
    ldr	r3, [r4, #32]
    mov	r2, r0
    mov	r1, sp
    mov	r0, r3
    bl      func_004125cc
    nop
    nop
    b       L_00418a58
L_00418a50
    ldr	r0, [r4, #32]
    bl      func_004125f8
L_00418a58
    mov	r0, #2
L_00418a5c
    cmp	r0, #1
    moveq	r0, #6
    beq     L_00418c3c
    cmp	r0, #2
    beq     L_00418c8c
    b       L_00418c80
L_00418a74
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov     r0, r0
    nop
    nop
    b       L_00418a50
    ldr	r0, [r4, #52]
    bl      func_0041076c
    mov	r0, #7
    str	r0, [r4, #4]
    ldr	r0, [r4, #48]
    bl      func_00409a7c
    cmp	r0, #0
    nop
    beq     L_00418b08
    ldr	r0, [r4, #52]
    bl      func_00410208
    mov	r0, #1
L_00418ac4
    mov	r1, #8
    eor	r5, r0, #1
    str	r1, [r4, #4]
    mov	r0, r4
    bl      func_004160f8
    ldr	r0, [r4, #52]
    nop
    bl      func_004bf868
    ldr	r1, [pc, #452]
    strb	r0, [r1]
    ldr	r0, [r4, #52]
    bl      func_004bf868
    cmp	r0, #0
    movne	r0, #9
    moveq	r0, #12
    str	r0, [r4, #4]
    b       L_00418ba8
L_00418b08
    ldr	r0, [r4, #32]
    bl      func_004125f8
    mov	r0, #0
    nop
    b       L_00418ac4
    mov	r1, #1
    mov	r0, #0
    bl      func_0023ba60
    cmp	r0, #0
    movne	r0, #1
    beq     L_00418b44
L_00418b34
    mov	r1, #10
    eor	r5, r0, #1
    str	r1, [r4, #4]
    b       L_00418ba8
L_00418b44
    ldr	r0, [r4, #32]
    bl      func_004125f8
    mov	r0, #0
    nop
    b       L_00418b34
    strb	r6, [r4, #249]
    ldr	r0, [r4, #52]
    bl      func_00410b2c
    cmp	r0, #0
    ldreq	r0, [r4, #32]
    movne	r6, r7
    bleq    func_004125f8
    mov	r0, #11
    eor	r5, r6, #1
    str	r0, [r4, #4]
    b       L_00418ba8
    ldrb	r0, [r4, #249]
    cmp	r0, #1
    beq     L_00418c38
    b       L_00418c80
    mov	r0, r4
    bl      func_00418cb8
    mov	r1, #13
    eor	r5, r0, #1
    str	r1, [r4, #4]
L_00418ba8
    cmp	r5, #0
    bne     L_00418c8c
    b       L_00418c80
    ldrb	r0, [r4, #72]
    cmp	r0, #5
    ldrcc	pc, [pc, r0, lsl #2]
    b       L_00418c18
    dcd     0x00418bd8
    dcd     0x00418be0
    dcd     0x00418bd8
    dcd     0x00418be8
    dcd     0x00418bf8
    mov	r0, #1
    b       L_00418c04
    mov	r0, #0
    b       L_00418c04
    mov	r1, sp
    add	r0, sp, #4
    strb	r6, [sp]
    bl      func_00242248
L_00418bf8
    ldr	r0, [r4, #32]
    bl      func_004125f8
    mov	r0, #2
L_00418c04
    cmp	r0, #1
    beq     L_00418c38
    cmp	r0, #2
    beq     L_00418c8c
    b       L_00418c80
L_00418c18
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov     r0, r0
    nop
    nop
    b       L_00418bf8
L_00418c38
    mov	r0, #14
L_00418c3c
    str	r0, [r4, #4]
    b       L_00418c80
    ldr	r0, [r4, #28]
    ldrb	r5, [r0, #26]
    ldr	r0, [pc, #96]
    ldr	r0, [r0]
    bl      func_0041434c
    cmp	r0, r5
    ldreq	r0, [r4, #32]
    strbeq	r6, [r0, #73]
    beq     L_00418c94
    b       L_00418c80
L_00418c6c
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov     r0, r0
L_00418c80
    ldrb	r0, [r4, #251]
    cmp	r0, #0
    beq     L_00418c98
L_00418c8c
    ldr	r0, [r4, #32]
    strb	r7, [r0, #73]
L_00418c94
    mov	r0, #1
L_00418c98
    add	sp, sp, #20
    pop	{r4, r5, r6, r7, pc}
    dcd     0x00002710
    dcd     0x006790f7
    dcd     0x00679174
    dcd     0x00691628
    dcd     0x0066ecf6
    dcd     0x0066ece8
}
}
