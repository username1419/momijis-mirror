// gfl2::renderingengine::renderer::util::StretchBltFrameBufferPath::~StretchBltFrameBufferPath
// @ 0x00341c28 (retail span 0x00341c28..0x00341c80, 88 bytes).
//
// The complete-object destructor. It publishes the class vptr (0x006484b8) and
// then disposes of the two objects the path owns at +0x4 and +0x8 through the
// deleting slot of each one's vtable, clearing both pointers afterwards.
//
// Image symbol: _ZN4gfl215renderingengine8renderer4util25StretchBltFrameBufferPathD1Ev
//
// Lane: asm. A destructor cannot be C++ here: ~StretchBltFrameBufferPath()
// makes armcc emit the complete (D1), deleting (D0) and base (D2) variants as a
// group, and retail pins each at its own address (the deleting one is
// src/.../StretchBltFrameBufferPath_D0.cpp). The body also stores the fixed
// vptr literal, which C++ only reaches through the `_ZTV` reference rule of
// notes/vptr_store_generation.md.

extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer4util25StretchBltFrameBufferPathD1Ev()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [pc, #64]
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq L_00341c58
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #4]
L_00341c58
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_00341c74
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]
L_00341c74
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x0064849c
}
}
