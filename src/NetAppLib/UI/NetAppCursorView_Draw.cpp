// NetAppLib::UI::NetAppCursorView::Draw @ 0x00473fc8 (32-byte retail span,
// 0x00473fc8..0x00473fe8).
// Draws the cursor when the view has it enabled: the flag at +0x120 gates the
// whole body and the cursor controller at +0x10c is then asked to draw through
// its vtable slot +0x14.
//
// Image symbol: _ZN9NetAppLib2UI16NetAppCursorView4DrawEv
//
// Lane: asm. The pin takes no arguments (`...DrawEv`) yet retail tail-calls
// CursorController::OnDraw(s32) from a two-instruction sequence that never
// touches r1, i.e. it forwards the caller's register; naming that argument in
// C++ would rename the symbol, so the conversion is blocked
// (notes/asm_to_cpp.md, "Arity pinned as Ev").
extern "C"
{
__asm void _ZN9NetAppLib2UI16NetAppCursorView4DrawEv()
{

    ldrb r2, [r0, #0x120]
    cmp r2, #0
    beq |L473fe4|
    ldr r0, [r0, #0x10c]
    ldr r2, [r0]
    ldr r2, [r2, #20]
    bx r2
|L473fe4|
    bx lr
}
}
