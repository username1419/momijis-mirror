// gfl2::gfx::ImageData::~ImageData @ 0x00357d40 (88-byte retail span,
// 0x00357d40..0x00357d98; the last word is the vptr literal).
// Complete-object destructor: clears the 32 per-level surface handles at +0x0c
// and releases the shared memory object at +0x128 through the gfx core's slot 4.
//
// Image symbol: _ZN4gfl23gfx9ImageDataD1Ev
//
// Lane: asm. Retail stores the vptr literal 0x00648fe0 instead of a _ZTV
// reference (the raw data tail has no scatter region), which no source form
// emits. The bytes after the span belong to an un-split neighbour at 0x00357d98.
extern "C"
{
__asm void _ZN4gfl23gfx9ImageDataD1Ev()
{
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, #0
    ldr r0, [pc, #64]
    mov r7, r4
    str r0, [r5]
L_00357d58
    add r6, r5, r4, lsl #2
    ldr r1, [r6, #140]
    str r7, [r6, #12]
    cmp r1, #0
    beq L_00357d80
    ldr r0, [r5, #296]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    str r7, [r6, #140]
L_00357d80
    add r4, r4, #1
    cmp r4, #32
    blt L_00357d58
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x00648fe0
}
}
