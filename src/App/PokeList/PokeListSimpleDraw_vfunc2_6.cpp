// App::PokeList::PokeListSimpleDraw::vfunc_29 @ 0x004c9704 (retail span
// 0x004c9704..0x004c97a4, 160 bytes), app::ui::UIInputListener slot 6 (non-virtual thunk, listener at
// +0x80).
// Input handler for the list: it answers 0 while the word at +0x88 is clear, then maps button
// triggers 16 and 32 onto the cursor helper func_002f326c, the 16 path asking the popup at +0xc8 for
// its answer first.
//
// Image symbol: _ZThn128_N3App8PokeList18PokeListSimpleDraw8vfunc_29Ev
//
// Embedded asm: pointer adjustor thunk; the body runs on `this - 0x80` while still reading the
// listener word at +0x8 of the adjusted pointer, which C++ cannot write without the primary symbol.
//
// C++ shape: same body as vfunc_29 with every member offset shifted by 0x80.

extern "C"
{
__asm void _ZThn128_N3App8PokeList18PokeListSimpleDraw8vfunc_29Ev()
{
    IMPORT func_002df484
    IMPORT func_004a8b9c
    IMPORT func_004b5064
    IMPORT func_002df5e0
    IMPORT func_002f326c
    push {r4, r5, r6, lr}
    sub r4, r0, #128
    ldr r0, [r0, #8]
    mov r5, r1
    cmp r0, #0
    beq L_004c97a0
    ldr r0, [r4, #200]
    cmp r0, #0
    blne func_002df484
    ldr r0, [r4, #164]
    bl func_004a8b9c
    mov r6, r0
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl func_004b5064
    cmp r0, #0
    beq L_004c9774
    ldr r0, [r4, #200]
    cmp r0, #0
    beq L_004c979c
    mov r1, #3
    bl func_002df5e0
    cmp r0, #5
    mov r1, r0
    movls r0, r6
    blls func_002f326c
    b L_004c979c
L_004c9774
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl func_004b5064
    cmp r0, #0
    nop
    beq L_004c979c
    mov r1, #7
    mov r0, r6
    bl func_002f326c
L_004c979c
    mov r0, #1
L_004c97a0
    pop {r4, r5, r6, pc}
}
}
