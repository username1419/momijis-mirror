// gfl2::gfx::ctr::CTRIndexBuffer complete-object destructor @ 0x003508ac
// (128-byte retail span, 0x003508ac..0x0035092c).
//
// Publishes the class vptr and frees the locked buffer at +0x1c through the gfx
// allocator interface, picking the allocator from the three globals at
// 0x0066ed44, 0x0066ed3c and 0x0066ed38.
//
// Image symbol: _ZN4gfl23gfx3ctr14CTRIndexBufferD1Ev
//
// Lane: retail stores the vptr literal 0x00648dd8 instead of a _ZTV reference
// (raw data tail, no scatter region) and keeps the `mov r0,r0` interworking pad
// in front of the allocator argument setup, which no source form emits; the
// deleting variant is its own span at 0x0035081c, and the next record at
// 0x0035092c (_ZN4gfl23gfx3ctr13CTRPixelShaderC1EPvj, 236 bytes) begins there,
// so this span stops before it.
extern "C"
{
__asm void _ZN4gfl23gfx3ctr14CTRIndexBufferD1Ev()
{
    push {r4, lr}
    ldr r1, [r0, #28]
    mov r4, r0
    ldr r0, [pc, #92]
    cmp r1, #0
    str r0, [r4]
    beq L_00350914
    ldr r0, [pc, #80]
    ldr r0, [r0]
    cmp r0, #0
    bne L_00350904
    ldr r0, [pc, #68]
    ldr r0, [r0]
    cmp r0, #0
    bne L_00350904
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #36]
    ldr r0, [r0]
L_00350904
    ldr r1, [r0]
    ldr r2, [r1, #16]
    ldr r1, [r4, #28]
    blx r2
L_00350914
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648dd8
    DCD 0x0066ed44
    DCD 0x0066ed3c
    DCD 0x0066ed38
}
}
