// gfl2::gfx::ctr::CTRSurface: deleting destructor: same body, then forwards to the owning gfx core
//
// Retail span 0x0034ffac..0x00350030 (132 bytes).
extern "C"
{
__asm void _ZN4gfl23gfx3ctr10CTRSurfaceD0Ev()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #112]
    ldr r0, [pc, #108]
    cmp r1, #0
    str r0, [r4]
    beq L_0035000c
    ldr r1, [r4, #40]
    mov r5, #0
    cmp r1, #0
    beq L_0034ffec
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #28]
    blx r2
    str r5, [r4, #40]
L_0034ffec
    ldr r1, [r4, #76]
    cmp r1, #0
    beq L_0035000c
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #28]
    blx r2
    str r5, [r4, #76]
L_0035000c
    mov r0, r4
    mov r0, r0
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, r5, r6, lr}
    bx r2
    DCD 0x00648d7c
}
}
