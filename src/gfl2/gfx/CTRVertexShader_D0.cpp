// gfl2::gfx::ctr::CTRVertexShader deleting destructor @ 0x0035108c (144-byte
// retail span, 0x0035108c..0x0035111c).
//
// Publishes the class vptr, frees the shader block at +0xd8 through the gfx
// allocator interface (0x0066ed44, 0x0066ed3c, 0x0066ed38), then forwards
// itself to the core object at +0x4 through that object's vtable word at +0x10.
//
// Image symbol: _ZN4gfl23gfx3ctr15CTRVertexShaderD0Ev
//
// Lane: retail stores the vptr literal 0x00648e24, the table
// include/gfl2/gfx/ctr/CTRVertexShader.h records, instead of a _ZTV reference
// (raw data tail, no scatter region), and keeps the `mov r0,r0` interworking pad
// in front of the allocator argument setup, which no source form emits; the
// header also declares no virtual at all, so a C++ destructor would state the
// first one and be the class's key function on top of that.
extern "C"
{
__asm void _ZN4gfl23gfx3ctr15CTRVertexShaderD0Ev()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [pc, #112]
    ldr r5, [r0, #0xd8]
    str r1, [r0]
    cmp r5, #0
    beq L_003510f4
    ldr r0, [pc, #96]
    ldr r0, [r0]
    cmp r0, #0
    bne L_003510e4
    ldr r0, [pc, #84]
    ldr r0, [r0]
    cmp r0, #0
    bne L_003510e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #52]
    ldr r0, [r0]
L_003510e4
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, r5
    blx r2
L_003510f4
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, r5, r6, lr}
    bx r2
    DCD 0x00648e24
    DCD 0x0066ed44
    DCD 0x0066ed3c
    DCD 0x0066ed38
}
}
