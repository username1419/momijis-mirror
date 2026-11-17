// gfl2::lyt::LayoutRenderPath::~LayoutRenderPath @ 0x00358cf0 (retail span
// 0x00358cf0..0x00358d50, 96 bytes).
// The deleting destructor of the layout render path: republishes the vtable,
// releases the two owned polymorphic objects at +0x4 and +0x8 through their
// second vtable slot (clearing each pointer as it goes), then frees the object.
//
// Image symbol: _ZN4gfl23lyt16LayoutRenderPathD0Ev
//
// Lane: asm. A deleting destructor is one third of a group that a single
// `~LayoutRenderPath()` definition makes armcc emit as three separate entry
// points (D0/D1/D2), and only the D0 slot at +0x4 is pinned here; the vptr store
// is also a fixed literal (0x00648ff0) that C++ can only spell as a _ZTV
// reference, whose bytes live in the raw data tail.
extern "C"
{
__asm void _ZN4gfl23lyt16LayoutRenderPathD0Ev()
{
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, [pc, #76]
    ldr r1, [r0, #4]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq L_00358d24
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #4]
L_00358d24
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_00358d40
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]
L_00358d40
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x00648ff0
}
}
