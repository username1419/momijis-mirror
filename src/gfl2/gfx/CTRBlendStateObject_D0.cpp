// gfl2::gfx::ctr::CTRBlendStateObject::~CTRBlendStateObject @ 0x003518f4
// (retail span 0x003518f4..0x0035193c, 72 bytes, the last word being the vptr
// literal).
// Deleting destructor: the back end releases the cached command buffer manager
// at +0x50 through its second vtable slot, restores retail's vptr and then
// hands the object to the gfx core at +0x4, whose slot +0x10 frees it.
//
// Image symbol: _ZN4gfl23gfx3ctr19CTRBlendStateObjectD0Ev
//
// Lane: asm. One C++ `~CTRBlendStateObject()` emits the D0/D1/D2 group and only
// the deleting variant owns a scatter region, the vptr store names the fixed
// address 0x00648e8c where C++ would store _ZTV<CTRBlendStateObject>, and the
// final free is a `bx` through a vtable slot with the frame already popped,
// which armcc spells as a call (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN4gfl23gfx3ctr19CTRBlendStateObjectD0Ev()
{
    push {r4, lr}
    ldr r2, [pc, #56]
    ldr r1, [r0, #80]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_00351920
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
L_00351920
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00648e8c
}
}
