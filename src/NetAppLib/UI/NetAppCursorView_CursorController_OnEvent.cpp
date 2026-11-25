// NetAppLib::UI::NetAppCursorView::CursorController_OnEvent @ 0x00473f34 (retail
// span 0x00473f34..0x00473f78, 68 bytes), vtable slot 0x60.
// Controller-event hook: it acts only on event type 1, takes the pane index from
// the event object's +0x10 word and drops the event when the count at +0x11c is
// zero or not above that index. Otherwise it tail calls func_002f326c with the
// object at +0x10 and the pane pointer from the array at +0x118.
//
// Image symbol: _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEP16CursorControllerh
//
// Embedded asm: the miss path is a conditional `bxne lr` taken before the frame
// exists, and the hit path leaves through a `b` after popping that frame, so both
// exits live in one prologue C++ does not build.
//
// C++ shape: if (type != 1 || index >= dwUnk11c) return;
// func_002f326c(pUnk10, pUnk118[index]);

extern "C"
{
__asm void _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEP16CursorControllerh()
{
    IMPORT func_002f326c
    cmp r2, #1
    bxne lr
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #0x11c]
    ldr r4, [r1, #16]
    cmp r0, #0
    beq |L473f74|
    cmp r0, r4
    bls |L473f74|
    mov r0, r5
    ldr r0, [r0, #16]
    ldr r1, [r5, #0x118]
    ldr r1, [r1, r4, lsl #2]
    pop {r4, r5, r6, lr}
    b func_002f326c
|L473f74|
    pop {r4, r5, r6, pc}
}
}
