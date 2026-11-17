// gfl2::gfx::ctr::CTRVertexBuffer: deleting destructor; same release as D1, then forwards to the core
//
// Retail span 0x00350ce4..0x00350d74 (144 bytes).
extern "C"
{
__asm void _ZN4gfl23gfx3ctr15CTRVertexBufferD0Ev()
{
    push {r4, lr}
    ldr r2, [pc, #116]
    ldr r1, [r0, #0x79c]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_00350d4c
    ldr r0, [pc, #96]
    ldr r0, [r0]
    cmp r0, #0
    bne L_00350d3c
    ldr r0, [pc, #84]
    ldr r0, [r0]
    cmp r0, #0
    bne L_00350d3c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #52]
    ldr r0, [r0]
L_00350d3c
    ldr r1, [r0]
    ldr r2, [r1, #16]
    ldr r1, [r4, #0x79c]
    blx r2
L_00350d4c
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00648e08
    DCD 0x0066ed44
    DCD 0x0066ed3c
    DCD 0x0066ed38
}
}
