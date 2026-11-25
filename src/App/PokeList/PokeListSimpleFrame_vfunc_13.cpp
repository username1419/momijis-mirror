// App::PokeList::PokeListSimpleFrame::vfunc_13 @ 0x002eb0c0 (92-byte retail
// span, 0x002eb0c0..0x002eb11c).
// Slot 0x34 of the frame: for display event 2 (the cursor moved) only, it takes
// the selected pane from the work object at +0x40, publishes it into the state
// block at +0x30 and, while the work is in mode 6, also stores the pane's
// animation word at +0xdc. Any other event returns before the frame is built.
//
// Image symbol: _ZN3App8PokeList19PokeListSimpleFrame23NotifyCursorPaneChangedEi
//
// Lane: assembly. The pin spells `Ev` and the body reads r1, but the
// C-linkage arity form does not reach the bytes: four spellings (direct field
// comparisons, a u8 and an s32 temporary for the +0x28 mode, a work pointer
// local inside the branch) all put the mode byte in r1, `ldrb r1,[r0,#40]`,
// because armcc keeps the work pointer live in r0 and then drops retail's
// reload `ldr r0,[r4,#64]` inside the branch; the last spelling compiles to
// 88 of the 92 bytes. The byte/halfword stores and the shrink-wrapped early
// return otherwise match instruction for instruction.
extern "C"
{
__asm void _ZN3App8PokeList19PokeListSimpleFrame23NotifyCursorPaneChangedEi()
{
    IMPORT func_004a8c5c
    IMPORT func_004a8d94
    IMPORT func_002e1218
    cmp r1, #2
    bxne lr
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #64]
    mov r1, #2
    bl func_004a8c5c
    mov r5, r0
    ldr r0, [r4, #64]
    mov r1, r5
    bl func_004a8d94
    ldr r1, [r4, #48]
    strb r0, [r1, #229]
    ldr r0, [r4, #64]
    ldrb r0, [r0, #40]
    cmp r0, #6
    bne L_002eb118
    ldr r0, [r4, #64]
    mov r1, r5
    bl func_002e1218
    ldr r1, [r4, #48]
    str r0, [r1, #220]
L_002eb118
    pop {r4, r5, r6, pc}
}
}
