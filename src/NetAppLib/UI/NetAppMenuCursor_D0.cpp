// NetAppLib::UI::NetAppMenuCursor::~NetAppMenuCursor @ 0x0047439c (retail span
// 0x0047439c..0x00474408, 108 bytes).
//
// Deleting destructor: republishes the vptr, releases the array at +0x14 and
// destroys the application work object at +0x8, then releases the cursor
// itself.
//
// Image symbol: _ZN9NetAppLib2UI16NetAppMenuCursorD0Ev
//
// Lane: asm. `~NetAppMenuCursor()` is the class's first declared virtual (its
// key function) and C++ emits the D0/D1 pair from one definition, so the pinned
// deleting slot cannot be defined in source; the body also stores the vptr
// literal 0x0064dec8, which C++ would emit as a `_ZTV` reference, and carries
// the `mov r0,r0` interworking barrier armcc places around the this-adjustment
// (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN9NetAppLib2UI16NetAppMenuCursorD0Ev()
{
    IMPORT _ZdaPv
    IMPORT func_002f09fc
    IMPORT _ZdlPv
    ldr r1, =0x0064dec8
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #0x14]
    mov r5, #0
    cmp r0, #0
    beq |L4743c4|
    bl _ZdaPv
    str r5, [r4, #0x14]
|L4743c4|
    ldr r0, [r4, #8]
    cmp r0, #0
    beq |L4743f0|
    bl func_002f09fc
    ldr r0, [r4, #8]
    cmp r0, #0
    beq |L4743f0|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]
|L4743f0|
    add r0, r4, #12
    mov r0, r0
    pop {r4, r5, r6, lr}
    sub r0, r0, #12
    b _ZdlPv
}
}
