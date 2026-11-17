// imgdb::MpDecoder complete-object destructor: stores the vptr (0x0064ae18);
// when the flag at +0x52 is set it releases the two frame buffers at
// +0x54/+0x58, then clears +0xc and releases the context at +0x18.
//
// Retail span 0x003ce4d4..0x003ce568 (148 bytes).
#include <imgdb/MpDecoder.h>

extern "C"
{
__asm void _ZN5imgdb9MpDecoderD1Ev()
{
    IMPORT func_003c0058
    push     {r4, r5, r6, lr}
    mov      r4, r0
    ldrb     r0, [r0, #82]
    ldr      r1, [pc, #124]
    cmp      r0, #0
    str      r1, [r4]
    beq      l_003ce538
    ldr      r0, [r4, #84]
    cmp      r0, #0
    beq      l_003ce514
    bl       func_003c0058
    ldr      r0, [r0]
    ldr      r1, [r4, #84]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
l_003ce514
    ldr      r0, [r4, #88]
    cmp      r0, #0
    beq      l_003ce538
    bl       func_003c0058
    ldr      r0, [r0]
    ldr      r1, [r4, #88]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
l_003ce538
    mov      r5, #0
    strb     r5, [r4, #12]
    bl       func_003c0058
    ldr      r0, [r0]
    ldr      r1, [r4, #24]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
    mov      r0, r4
    strb     r5, [r4, #12]
    pop      {r4, r5, r6, pc}
    DCD 0x0064ae18
}
}
