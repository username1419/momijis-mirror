// gfl2::gfx::ImageData::~ImageData @ 0x00357cd8 (retail span
// 0x00357cd8..0x00357d40, 104 bytes).
// Deleting destructor of an image: publishes the ImageData vptr, then for each
// of the 32 mip levels clears the extra slot at +0x0c and, when the level still
// owns a block at +0x8c, releases it through the allocator at +0x128 before
// clearing that slot. It then forwards to the gfx core at +0x04.
//
// Image symbol: _ZN4gfl23gfx9ImageDataD0Ev
//
// Lane: asm. D0 deleting destructor: C++ emits the D0/D1/D2 group from one
// destructor definition while retail pins the deleting entry on its own, and the
// vptr it stores is the literal 0x00648fe0 where C++ would store _ZTV + 8.

extern "C"
{
__asm void _ZN4gfl23gfx9ImageDataD0Ev()
{
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, #0
    ldr r0, [pc, #80]
    mov r7, r4
    str r0, [r5]
L_00357cf0
    add r6, r5, r4, lsl #2
    ldr r1, [r6, #140]
    str r7, [r6, #12]
    cmp r1, #0
    beq L_00357d18
    ldr r0, [r5, #296]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    str r7, [r6, #140]
L_00357d18
    add r4, r4, #1
    cmp r4, #32
    blt L_00357cf0
    ldr r0, [r5, #4]
    mov r1, r5
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, r5, r6, r7, r8, lr}
    bx r2
    DCD 0x00648fe0
}
}
