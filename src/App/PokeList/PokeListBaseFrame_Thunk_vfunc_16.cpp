// App::PokeList::PokeListBaseFrame::vfunc_16 @ 0x004ccaa8 (retail span
// 0x004ccaa8..0x004ccafc, 84 bytes), PokeListDrawListener slot 4 (non-virtual thunk, `this` at
// +0x18).
// Adjusted copy of vfunc_16: refreshes the listener record at +0x38 from the frame's text helper,
// stores the caller's argument in it and tail-calls func_002e7f1c with the object at +0x48.
//
// Image symbol: _ZThn24_N3App8PokeList17PokeListBaseFrame8vfunc_16Ev
//
// Embedded asm: pointer adjustor thunk; the body runs on `this - 0x18` and still reads the listener
// word at +0x28 of the adjusted pointer, a split C++ cannot write without the primary symbol.
//
// C++ shape: same body as vfunc_16 with every member offset shifted by 0x18.

extern "C"
{
__asm void _ZThn24_N3App8PokeList17PokeListBaseFrame8vfunc_16Ev()
{
    IMPORT func_002e0dc4
    IMPORT func_004a8df8
    IMPORT func_002e7f1c
    push {r4, r5, r6, lr}
    sub r4, r0, #24
    ldr r0, [r0, #40]
    mov r5, r1
    bl func_002e0dc4
    ldr r0, [r4, #56]
    mov r6, #1
    mov r1, #0
    strb r6, [r0]
    ldr r0, [r4, #64]
    bl func_004a8df8
    ldr r1, [r4, #56]
    str r0, [r1, #4]
    ldr r0, [r4, #56]
    mov r1, #8
    str r5, [r0, #8]
    ldr r0, [r4, #56]
    strh r6, [r0, #74]
    ldr r0, [r4, #72]
    pop {r4, r5, r6, lr}
    b func_002e7f1c
}
}
