// util::StretchBltFrameBufferPath deleting destructor: same body as ~D1
// followed by operator delete.
//
// Retail span 0x00341bc8..0x00341c28 (96 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer4util25StretchBltFrameBufferPathD0Ev()
{
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, [pc, #76]
    ldr r1, [r0, #4]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq L_00341bfc
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #4]
L_00341bfc
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_00341c18
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]
L_00341c18
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064849c
}
}
