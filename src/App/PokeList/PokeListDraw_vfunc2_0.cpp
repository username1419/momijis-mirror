// App::PokeList::PokeListDraw::vfunc2_0 @ 0x004c9520 (108-byte retail span,
// 0x004c9520..0x004c958c).
// Secondary-vtable entry (offset +0x80) that forwards a delegate callback. It
// looks the callback up in the class's virtual-base dispatch table by the kind
// byte of the pane draw, adjusts `this` by the table's half-word offset and
// calls the resulting direct or virtual function with the caller's argument.
//
// Image symbol: _ZN3App8PokeList12PokeListDraw8vfunc2_0EPv
//
// Lane: asm. The body is armcc's virtual-base call sequence for a call through
// an *unknown* base at run time: it copies the 32-byte dispatch table at
// 0x0061ce78 onto the stack, indexes it with a runtime kind byte, and its low
// flag bit selects between "the second word is a plain function address" and
// "the second word is a vcall offset, the first one indexes the vtable". The
// table is compiler data (a vbase/vcall thunk table in the raw data tail) and
// the selection is a register-level bit test, so there is no C++ call to write:
// expressing it would need the virtual base hierarchy that the header has never
// described, and any hand-written reconstruction would be the manual-vtable
// anti-pattern of notes/source_style.md section 11.
#include <App/PokeList/PokeListDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeListDraw8vfunc2_0EPv()
{
    push {r4, r5, lr}
    sub r4, r0, #128
    ldr r0, [r0, #8]
    sub sp, sp, #36
    mov r5, r1
    cmp r0, #0
    beq L_004c9580
    ldr r0, [pc, #68]
    vldmia r0, {s0-s7}
    vstmia sp, {s0-s7}
    ldr r0, [r4, #172]
    ldrb r0, [r0, #14]
    mov r1, sp
    add r1, r1, r0, lsl #3
    ldr r0, [r1, #4]
    tst r0, #1
    ldreq r2, [r1]
    add r0, r4, r0, asr #1
    beq L_004c9578
    ldr r2, [r0]
    ldr r1, [r1]
    ldr r2, [r2, r1]
L_004c9578
    mov r1, r5
    blx r2
L_004c9580
    add sp, sp, #36
    pop {r4, r5, pc}
    DCD 0x0061ce78
}
}
