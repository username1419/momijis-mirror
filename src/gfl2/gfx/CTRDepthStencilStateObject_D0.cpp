// gfl2::gfx::ctr::CTRDepthStencilStateObject::~CTRDepthStencilStateObject @
// 0x00352260 (72-byte retail span, 0x00352260..0x003522a8; the last word is the
// vptr literal).
// Deleting destructor of a depth/stencil state: publishes the vptr, releases the
// cached backend command-buffer object at +0x50 through slot 1 of its vtable,
// then forwards `this` to the gfx core object at +0x04.
//
// Image symbol: _ZN4gfl23gfx3ctr26CTRDepthStencilStateObjectD0Ev
//
// Lane: asm. Retail stores the vptr literal 0x00648f24 instead of a _ZTV
// reference (raw data tail, no scatter region), and a C++ destructor would also
// emit the `D1` companion and `_ZTV<Class>`.
extern "C"
{
__asm void _ZN4gfl23gfx3ctr26CTRDepthStencilStateObjectD0Ev()
{
    push {r4, lr}
    ldr r2, [pc, #56]
    ldr r1, [r0, #80]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_0035228c
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
L_0035228c
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00648f24
}
}
