// App::PokeList::PokeListBaseFrame::Thunk_Thunk_vfunc_14 (non-virtual thunk) @ 0x004ccafc
// (184-byte retail span, 0x004ccafc..0x004ccbb4).
// PokeListDrawListener slot 2, the listener sub-object at +0x18: the same update
// as PokeListBaseFrame::Thunk_vfunc_14, with every member access rebased onto
// `this - 0x18`. It publishes the listener into the cursor's work object, stores
// the pane's draw state, dispatches the frame's slot 0xc, and finally either
// starts the event process or returns.
//
// Image symbol: _ZThn24_N3App8PokeList17PokeListBaseFrame7VFunc14Ei
//
// Lane: asm, adjustor thunk. Retail is a full duplicate of Thunk_vfunc_14 with
// `sub r4, r0, #24` at the top, not an adjustor that jumps to the primary body;
// a C++ definition of the listener slot makes armcc emit a real thunk (a `b` to
// the primary entry) and never a second copy of the update, so the span cannot
// be filled from source.
//
// C++ equivalent: the PokeListBaseFrame::Thunk_vfunc_14 body with `this` = the listener
// pointer minus 0x18.
#include <nn/types.h>

extern "C"
{
__asm void _ZThn24_N3App8PokeList17PokeListBaseFrame7VFunc14Ei()
{
    IMPORT func_004a8df8
    IMPORT func_002e7f1c
    IMPORT func_002e0dc4
    IMPORT func_002e1404
    push {r4, r5, r6, lr}
    sub r4, r0, #24
    mov r5, r1
    ldr r0, [r0, #40]
    mov r1, #0
    bl func_004a8df8
    ldr r0, [r0]
    ldr r2, [r4, #52]
    mov r1, r0
    add r2, r2, #4
    mov r0, r2
    str r1, [r0]
    ldr r0, [r4, #52]
    strb r5, [r0, #94]
    ldr r1, [r4, #52]
    ldr r0, [r4, #60]
    str r0, [r1, #52]
    ldr r0, [r4, #64]
    ldrb r0, [r0, #40]
    cmp r0, #0
    bne L_004ccb5c
    ldr r1, [r4, #52]
    mov r0, #0
    strb r0, [r1, #56]
L_004ccb5c
    ldr r0, [r4]
    mov r1, #7
    ldr r2, [r0, #52]
    mov r0, r4
    blx r2
    ldr r0, [r4, #72]
    mov r1, #7
    bl func_002e7f1c
    ldr r0, [r4, #64]
    nop
    bl func_002e0dc4
    ldr r0, [r4, #64]
    nop
    ldrb r0, [r0, #40]
    cmp r0, #1
    nop
    bne L_004ccbb0
    ldr r0, [r4, #64]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b func_002e1404
L_004ccbb0
    pop {r4, r5, r6, pc}
}
}
