// NetAppLib::UI::NetAppCursorView::IsDrawing @ 0x004c7404 (retail span
// 0x004c7404..0x004c7440, 60 bytes), vtable slot 0x44.
// Reports drawing only when the object at +0x10c answers true through its table
// slot +0xc; only then is UIView::IsDrawing asked on the view itself, and its answer
// is returned unchanged.
//
// Image symbol: _ZN9NetAppLib2UI16NetAppCursorView9IsDrawingEv
//
// Embedded asm: the first test is a raw slot fetch (`ldr r1, [r1, #12]`, `blx r1`)
// and both exits share one `pop {r4, pc}`, which the short-circuit `&&` of the
// equivalent C++ does not lay out as a second block.
//
// C++ shape: pUnk10c->vfunc_3() && UIView::IsDrawing()

extern "C"
{
__asm void _ZN9NetAppLib2UI16NetAppCursorView9IsDrawingEv()
{
    IMPORT _ZN3app2ui6UIView9IsDrawingEv
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #0x10c]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    beq |L4c7438|
    mov r0, r4
    bl _ZN3app2ui6UIView9IsDrawingEv
    cmp r0, #0
    movne r0, #1
    bne |L4c743c|
|L4c7438|
    mov r0, #0
|L4c743c|
    pop {r4, pc}
}
}
