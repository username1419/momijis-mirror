// MutoTest module front: three import veneers (code 0x0/0x8/0x10) followed by
// two copies of the RTTI-registration initializer (code 0x18..0x2d8 and
// 0x2d8..0x598).  The first copy is byte-identical to the AriizumiTest front;
// the second repeats it at 0x2d8 and therefore reaches the veneers at a longer
// branch distance.
//
// Each initializer acquires a guard, FNV-1a hashes a type name, calls
// gfl2::renderingengine::scenegraph::Inheritance::Generate and stores the
// returned pair.  The container's internal/external relocation tables patch the
// zero words in the literal pools; the file keeps zeros there as retail does.
//
// Image symbol: the whole front span is one section, pinned by
// `:gdef:cro_front`.
extern "C"
{
__asm void cro_front()
{
    // Import veneers: ldr pc, [pc, #-4] + target literal (external relocation).
L_acq
    ldr     pc, [pc, #-4]
    DCD 0x00000000
L_rel
    ldr     pc, [pc, #-4]
    DCD 0x00000000
L_gen
    ldr     pc, [pc, #-4]
    DCD 0x00000000

    // ---- initializer A (code 0x18) ----
    ldr     r0, [pc, #548]
    vldr    s0, [pc, #536]
    push    {r4, lr}
    sub     sp, sp, #8
    vstr    s0, [r0]
    ldr     r0, [pc, #532]
    ldr     r4, [pc, #520]
    ldr     r0, [r0]
    tst     r0, #1
    bne     L_254
    ldr     r0, [pc, #512]
    bl      L_acq
    cmp     r0, #0
    beq     L_254
    ldr     r0, [pc, #500]
    ldr     r0, [r0]
    tst     r0, #1
    bne     L_22c
    ldr     r0, [pc, #484]
    bl      L_acq
    cmp     r0, #0
    beq     L_22c
    ldr     r1, [pc, #472]
    add     r0, pc, #472
    str     r4, [r1]
L_1fc
    ldr     r2, [r1]
    ldr     r3, [pc, #440]
    mul     r2, r2, r3
    str     r2, [r1]
    ldrb    r3, [r0]
    eor     r2, r2, r3
    str     r2, [r1]
    ldrb    r2, [r0, #1]!
    cmp     r2, #0
    bne     L_1fc
    ldr     r0, [pc, #416]
    bl      L_rel
L_22c
    ldr     r0, [pc, #412]
    mov     r1, #0
    ldr     r2, [r0]
    mov     r0, sp
    bl      L_gen
    ldr     r0, [pc, #412]
    ldmia   sp, {r1, r2}
    stmia   r0, {r1, r2}
    ldr     r0, [pc, #372]
    bl      L_rel
L_254
    ldr     r0, [pc, #396]
    ldr     r0, [r0]
    tst     r0, #1
    bne     L_300
    ldr     r0, [pc, #380]
    bl      L_acq
    cmp     r0, #0
    nop
    beq     L_300
    ldr     r0, [pc, #364]
    ldr     r0, [r0]
    tst     r0, #1
    bne     L_2d8
    ldr     r0, [pc, #348]
    bl      L_acq
    cmp     r0, #0
    nop
    beq     L_2d8
    ldr     r1, [pc, #332]
    add     r0, pc, #332
    str     r4, [r1]
L_2a8
    ldr     r2, [r1]
    ldr     r3, [pc, #268]
    mul     r2, r2, r3
    str     r2, [r1]
    ldrb    r3, [r0]
    eor     r2, r2, r3
    str     r2, [r1]
    ldrb    r2, [r0, #1]!
    cmp     r2, #0
    bne     L_2a8
    ldr     r0, [pc, #276]
    bl      L_rel
L_2d8
    ldr     r0, [pc, #272]
    ldr     r1, [pc, #256]
    ldr     r2, [r0]
    mov     r0, sp
    bl      L_gen
    ldr     r0, [pc, #284]
    ldmia   sp, {r1, r2}
    stmia   r0, {r1, r2}
    ldr     r0, [pc, #232]
    bl      L_rel
L_300
    ldr     r0, [pc, #268]
    ldr     r0, [r0]
    tst     r0, #1
    bne     L_3b4
    ldr     r0, [pc, #252]
    bl      L_acq
    cmp     r0, #0
    nop
    beq     L_3b4
    ldr     r0, [pc, #236]
    ldr     r0, [r0]
    tst     r0, #1
    bne     L_384
    ldr     r0, [pc, #220]
    bl      L_acq
    cmp     r0, #0
    nop
    beq     L_384
    ldr     r1, [pc, #204]
    add     r0, pc, #204
    str     r4, [r1]
L_354
    ldr     r2, [r1]
    ldr     r3, [pc, #96]
    mul     r2, r2, r3
    str     r2, [r1]
    ldrb    r3, [r0]
    eor     r2, r2, r3
    str     r2, [r1]
    ldrb    r2, [r0, #1]!
    cmp     r2, #0
    bne     L_354
    ldr     r0, [pc, #148]
    bl      L_rel
L_384
    ldr     r0, [pc, #144]
    ldr     r1, [pc, #128]
    ldr     r2, [r0]
    mov     r0, sp
    bl      L_gen
    ldr     r0, [pc, #180]
    ldmia   sp, {r1, r2}
    stmia   r0, {r1, r2}
    add     sp, sp, #8
    ldr     r0, [pc, #100]
    pop     {r4, lr}
    b       L_rel
L_3b4
    add     sp, sp, #8
    pop     {r4, pc}

    DCD 0x3f32b8c3
    DCD 0x01000193
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCB 0x4e,0x6f,0x64,0x65,0x3a,0x3a,0x44,0x61,0x67,0x4e,0x6f,0x64,0x65,0x00
    DCB 0x00,0x00
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCB 0x4e,0x6f,0x64,0x65,0x3a,0x3a,0x44,0x61,0x67,0x4e,0x6f,0x64,0x65,0x3a,0x3a
    DCB 0x52,0x65,0x73,0x6f,0x75,0x72,0x63,0x65,0x4e,0x6f,0x64,0x65,0x00
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCB 0x4e,0x6f,0x64,0x65,0x3a,0x3a,0x44,0x61,0x67,0x4e,0x6f,0x64,0x65,0x3a,0x3a
    DCB 0x52,0x65,0x73,0x6f,0x75,0x72,0x63,0x65,0x4e,0x6f,0x64,0x65,0x3a,0x3a,0x41
    DCB 0x6e,0x69,0x6d,0x61,0x74,0x69,0x6f,0x6e,0x52,0x65,0x73,0x6f,0x75,0x72,0x63
    DCB 0x65,0x4e,0x6f,0x64,0x65,0x00
    DCB 0x00
    DCD 0x00000000

    // ---- initializer B (code 0x2d8) ----
    ldr     r0, [pc, #548]
    vldr    s0, [pc, #536]
    push    {r4, lr}
    sub     sp, sp, #8
    vstr    s0, [r0]
    ldr     r0, [pc, #532]
    ldr     r4, [pc, #520]
    ldr     r0, [r0]
    tst     r0, #1
    bne     M_254
    ldr     r0, [pc, #512]
    bl      L_acq
    cmp     r0, #0
    beq     M_254
    ldr     r0, [pc, #500]
    ldr     r0, [r0]
    tst     r0, #1
    bne     M_22c
    ldr     r0, [pc, #484]
    bl      L_acq
    cmp     r0, #0
    beq     M_22c
    ldr     r1, [pc, #472]
    add     r0, pc, #472
    str     r4, [r1]
M_1fc
    ldr     r2, [r1]
    ldr     r3, [pc, #440]
    mul     r2, r2, r3
    str     r2, [r1]
    ldrb    r3, [r0]
    eor     r2, r2, r3
    str     r2, [r1]
    ldrb    r2, [r0, #1]!
    cmp     r2, #0
    bne     M_1fc
    ldr     r0, [pc, #416]
    bl      L_rel
M_22c
    ldr     r0, [pc, #412]
    mov     r1, #0
    ldr     r2, [r0]
    mov     r0, sp
    bl      L_gen
    ldr     r0, [pc, #412]
    ldmia   sp, {r1, r2}
    stmia   r0, {r1, r2}
    ldr     r0, [pc, #372]
    bl      L_rel
M_254
    ldr     r0, [pc, #396]
    ldr     r0, [r0]
    tst     r0, #1
    bne     M_300
    ldr     r0, [pc, #380]
    bl      L_acq
    cmp     r0, #0
    nop
    beq     M_300
    ldr     r0, [pc, #364]
    ldr     r0, [r0]
    tst     r0, #1
    bne     M_2d8
    ldr     r0, [pc, #348]
    bl      L_acq
    cmp     r0, #0
    nop
    beq     M_2d8
    ldr     r1, [pc, #332]
    add     r0, pc, #332
    str     r4, [r1]
M_2a8
    ldr     r2, [r1]
    ldr     r3, [pc, #268]
    mul     r2, r2, r3
    str     r2, [r1]
    ldrb    r3, [r0]
    eor     r2, r2, r3
    str     r2, [r1]
    ldrb    r2, [r0, #1]!
    cmp     r2, #0
    bne     M_2a8
    ldr     r0, [pc, #276]
    bl      L_rel
M_2d8
    ldr     r0, [pc, #272]
    ldr     r1, [pc, #256]
    ldr     r2, [r0]
    mov     r0, sp
    bl      L_gen
    ldr     r0, [pc, #284]
    ldmia   sp, {r1, r2}
    stmia   r0, {r1, r2}
    ldr     r0, [pc, #232]
    bl      L_rel
M_300
    ldr     r0, [pc, #268]
    ldr     r0, [r0]
    tst     r0, #1
    bne     M_3b4
    ldr     r0, [pc, #252]
    bl      L_acq
    cmp     r0, #0
    nop
    beq     M_3b4
    ldr     r0, [pc, #236]
    ldr     r0, [r0]
    tst     r0, #1
    bne     M_384
    ldr     r0, [pc, #220]
    bl      L_acq
    cmp     r0, #0
    nop
    beq     M_384
    ldr     r1, [pc, #204]
    add     r0, pc, #204
    str     r4, [r1]
M_354
    ldr     r2, [r1]
    ldr     r3, [pc, #96]
    mul     r2, r2, r3
    str     r2, [r1]
    ldrb    r3, [r0]
    eor     r2, r2, r3
    str     r2, [r1]
    ldrb    r2, [r0, #1]!
    cmp     r2, #0
    bne     M_354
    ldr     r0, [pc, #148]
    bl      L_rel
M_384
    ldr     r0, [pc, #144]
    ldr     r1, [pc, #128]
    ldr     r2, [r0]
    mov     r0, sp
    bl      L_gen
    ldr     r0, [pc, #180]
    ldmia   sp, {r1, r2}
    stmia   r0, {r1, r2}
    add     sp, sp, #8
    ldr     r0, [pc, #100]
    pop     {r4, lr}
    b       L_rel
M_3b4
    add     sp, sp, #8
    pop     {r4, pc}

    DCD 0x3f32b8c3
    DCD 0x01000193
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCB 0x4e,0x6f,0x64,0x65,0x3a,0x3a,0x44,0x61,0x67,0x4e,0x6f,0x64,0x65,0x00
    DCB 0x00,0x00
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCB 0x4e,0x6f,0x64,0x65,0x3a,0x3a,0x44,0x61,0x67,0x4e,0x6f,0x64,0x65,0x3a,0x3a
    DCB 0x52,0x65,0x73,0x6f,0x75,0x72,0x63,0x65,0x4e,0x6f,0x64,0x65,0x00
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCB 0x4e,0x6f,0x64,0x65,0x3a,0x3a,0x44,0x61,0x67,0x4e,0x6f,0x64,0x65,0x3a,0x3a
    DCB 0x52,0x65,0x73,0x6f,0x75,0x72,0x63,0x65,0x4e,0x6f,0x64,0x65,0x3a,0x3a,0x41
    DCB 0x6e,0x69,0x6d,0x61,0x74,0x69,0x6f,0x6e,0x52,0x65,0x73,0x6f,0x75,0x72,0x63
    DCB 0x65,0x4e,0x6f,0x64,0x65,0x00
    DCB 0x00
    DCD 0x00000000
}
}
