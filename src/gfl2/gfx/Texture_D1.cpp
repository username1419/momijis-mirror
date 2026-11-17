// gfl2::gfx::Texture complete-object destructor @ 0x003549f0 (80-byte retail
// span, 0x003549f0..0x00354a40).
//
// Publishes the class vptr, then walks the eight surface pointers at +0x28 to
// +0x44 and releases each non-null one through its own vtable word at +0x4 before
// clearing the slot.
//
// Image symbol: _ZN4gfl23gfx7TextureD1Ev
//
// Lane: retail stores the vptr literal 0x00648f84 (the Texture table + 8, as
// src/gfl2/gfx/Texture_ctor.cpp:66 notes) instead of a _ZTV reference, whose
// bytes sit in the raw data tail with no scatter region; the release is the raw
// `ldr r1,[r0]; ldr r1,[r1,#4]; blx r1` shape on a surface type no header
// declares, and no header declares gfl2::gfx::Texture either, so a C++ definition
// is the class's key function on top. The deleting variant is 0x0035498c.
extern "C"
{
__asm void _ZN4gfl23gfx7TextureD1Ev()
{
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, [pc, #56]
    mov r7, r4
    str r0, [r6]
L_00354a08
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #40]
    cmp r0, #0
    beq L_00354a28
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #40]
L_00354a28
    add r4, r4, #1
    cmp r4, #8
    bcc L_00354a08
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x00648f84
}
}
