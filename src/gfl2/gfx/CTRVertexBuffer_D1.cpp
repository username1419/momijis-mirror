// gfl2::gfx::ctr::CTRVertexBuffer::~CTRVertexBuffer @ 0x00350d74 (retail span
// 0x00350d74..0x00350df4, 128 bytes).
// Non-deleting destructor of the vertex buffer: publishes the CTRVertexBuffer
// vptr and, when the locked block at +0x79c is still live, returns it to the
// allocator the GL object was built with (the instance allocator if one is
// cached, else the user allocator, reached through the allocator's vtable slot
// 4).
//
// Image symbol: _ZN4gfl23gfx3ctr15CTRVertexBufferD1Ev
//
// Lane: asm. A C++ definition of ~CTRVertexBuffer() emits the D0/D1/D2 group
// while retail keeps 0x00350d74 (D1) and 0x00350ce4 (D0) as separate entries,
// and the allocator pick it inlines carries armcc's compiled-out GFLassert
// argument setup with the `mov r0,r0` barrier (src/gfl2/gfx/GLMemory_ctor.cpp).

extern "C"
{
__asm void _ZN4gfl23gfx3ctr15CTRVertexBufferD1Ev()
{
    push {r4, lr}
    ldr r1, [r0, #0x79c]
    mov r4, r0
    ldr r0, [pc, #92]
    cmp r1, #0
    str r0, [r4]
    beq L_00350ddc
    ldr r0, [pc, #80]
    ldr r0, [r0]
    cmp r0, #0
    bne L_00350dcc
    ldr r0, [pc, #68]
    ldr r0, [r0]
    cmp r0, #0
    bne L_00350dcc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #36]
    ldr r0, [r0]
L_00350dcc
    ldr r1, [r0]
    ldr r2, [r1, #16]
    ldr r1, [r4, #0x79c]
    blx r2
L_00350ddc
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648e08
    DCD 0x0066ed44
    DCD 0x0066ed3c
    DCD 0x0066ed38
}
}
