// App::PokeList::PokeListSimpleDraw::vfunc_28 @ 0x002ea75c (212-byte retail
// span, 0x002ea75c..0x002ea830).
// Slot 0x70 of the draw: reports the event consumed while the frame at +0x88 is
// missing, then switches on the pane index. Indexes 0..5 move the menu cursor,
// and while the work at +0xa8 is in mode 4 they also report the index consumed
// when it has no slot; otherwise those forward event 2 to the frame and to
// vfunc_27. Index 7 (cancel) forwards event 5, and index 6 or anything out of
// range reports the event consumed as well.
//
// Image symbol: _ZN3App8PokeList18PokeListSimpleDraw19OnCursorPaneChangedEi
//
// Lane: assembly. The pin spells `Ev` and the body takes the index (r1) in
// front of it, which the C-linkage arity form handles; what it does not
// reproduce is retail's register allocation and its pipeline nops. Four
// spellings (direct expressions, u8/s32 locals for the index and the +0x28
// mode, a void* work field with casts at each use, and the switch written with
// the case-7/case-0..5 blocks in retail's order) reproduce every statement, but
// armcc keeps the work pointer live in r0 and loads the mode into r1
// (`ldrb r1,[r0,#40]`), which removes retail's reload of +0xa8 and the two
// `nop`s armcc emits after the dependent loads: the closest spelling is 204 of
// the 212 bytes.
extern "C"
{
__asm void _ZN3App8PokeList18PokeListSimpleDraw19OnCursorPaneChangedEi()
{
    IMPORT func_002df648
    IMPORT func_004a8d94
    IMPORT func_004a8f3c
    IMPORT func_002e7f1c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    cmp r0, #0
    beq L_002ea7ac
    cmp r1, #8
    ldrcc pc, [pc, r1, lsl #2]
    b L_002ea828
    DCD 0x002ea7b0
    DCD 0x002ea7b0
    DCD 0x002ea7b0
    DCD 0x002ea7b0
    DCD 0x002ea7b0
    DCD 0x002ea7b0
    DCD 0x002ea828
    DCD 0x002ea79c
L_002ea79c
    mov r1, #5
    mov r0, r4
    bl func_002e7f1c
    mov r0, #0
L_002ea7ac
    pop {r4, r5, r6, pc}
L_002ea7b0
    and r5, r1, #255
    ldr r0, [r4, #200]
    mov r1, r5
    bl func_002df648
    ldr r0, [r4, #168]
    nop
    ldrb r0, [r0, #40]
    cmp r0, #4
    nop
    bne L_002ea800
    ldr r0, [r4, #168]
    mov r1, r5
    bl func_004a8d94
    ldr r2, [r4, #168]
    mov r1, r0
    mov r0, r2
    bl func_004a8f3c
    cmp r0, #0
    nop
    beq L_002ea828
L_002ea800
    ldr r0, [r4, #136]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #2
    blx r2
    mov r1, #2
    mov r0, r4
    bl func_002e7f1c
    mov r0, #0
    pop {r4, r5, r6, pc}
L_002ea828
    mov r0, #1
    pop {r4, r5, r6, pc}
}
}
