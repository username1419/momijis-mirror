// NetAppLib::UI::NetAppMenuCursor::~NetAppMenuCursor @ 0x00474408 (104-byte
// retail span, 0x00474408..0x00474470).
//
// Complete-object destructor: republishes the vtable (0x0064dec8), frees the
// byte array at +0x14 with `delete[]`, then releases the MenuCursor at +0x8
// through DeleteLayoutWork (func_002f09fc) and its own virtual slot 1.
//
// Image symbol: _ZN9NetAppLib2UI16NetAppMenuCursorD1Ev
//
// Lane: vptr literal. Retail stores 0x0064dec8 where C++ stores a `_ZTV`
// reference, and include/NetAppLib/UI/NetAppMenuCursor.h declares
// `virtual ~NetAppMenuCursor()`, so a definition here is the class's key
// function and places `_ZTV`, which has no scatter region. The tail keeps the
// `add r0,r4,#12; mov r0,r0; sub r0,r0,#12` interworking pair as well.
extern "C"
{
__asm void _ZN9NetAppLib2UI16NetAppMenuCursorD1Ev()
{
    IMPORT _ZdaPv
    IMPORT func_002f09fc
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, =0x0064dec8
    mov r5, #0
    str r0, [r4]
    ldr r0, [r4, #0x14]
    cmp r0, #0
    beq |L474430|
    bl _ZdaPv
    str r5, [r4, #0x14]
|L474430|
    ldr r0, [r4, #8]
    cmp r0, #0
    beq |L47445c|
    bl func_002f09fc
    ldr r0, [r4, #8]
    cmp r0, #0
    beq |L47445c|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]
|L47445c|
    add r0, r4, #12
    mov r0, r0
    sub r0, r0, #12
    pop {r4, r5, r6, pc}
}
}
