// gfl2::gfx::ctr::CTRIndexBuffer::~CTRIndexBuffer @ 0x0035081c (144-byte retail
// span, 0x0035081c..0x003508ac; the last four words are literals).
// Deleting destructor of an index buffer: publishes the vptr, releases the
// locked index block at +0x1c through the allocator interface (picking it from
// the new-parameter / instance / user globals), then forwards `this` to the gfx
// core object at +0x04, which frees the wrapper.
//
// Image symbol: _ZN4gfl23gfx3ctr14CTRIndexBufferD0Ev
//
// Lane: asm. Retail stores the vptr literal 0x00648dd8 instead of a _ZTV
// reference (raw data tail, no scatter region), keeps the `mov r0,r0`
// interworking pad in front of the allocator argument setup where the
// GFL_ASSERT is compiled out, and a C++ destructor would also emit the `D1`
// companion and `_ZTV<Class>`.
extern "C"
{
__asm void _ZN4gfl23gfx3ctr14CTRIndexBufferD0Ev()
{
    push {r4, lr}
    ldr r2, [pc, #116]
    ldr r1, [r0, #28]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_00350884
    ldr r0, [pc, #96]
    ldr r0, [r0]
    cmp r0, #0
    bne L_00350874
    ldr r0, [pc, #84]
    ldr r0, [r0]
    cmp r0, #0
    bne L_00350874
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #52]
    ldr r0, [r0]
L_00350874
    ldr r1, [r0]
    ldr r2, [r1, #16]
    ldr r1, [r4, #28]
    blx r2
L_00350884
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00648dd8
    DCD 0x0066ed44
    DCD 0x0066ed3c
    DCD 0x0066ed38
}
}
