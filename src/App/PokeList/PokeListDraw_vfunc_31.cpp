// App::PokeList::PokeListDraw::vfunc_31 @ 0x002e4850 (440-byte retail span,
// 0x002e4850..0x002e4a08).
// vtable slot 0x7c: the button handler of the list view. It first forwards the
// row action to the page helper at +0xc8, then maps the A/B/X/Y triggers to the
// page's selected action and to the button manager taken from the view at +0xa4,
// with the mode byte at +0xe of the work at +0xac deciding which path applies.
//
// Image symbol: _ZN3App8PokeList12PokeListDraw15OnButtonTriggerEPN4gfl22ui6ButtonE
//
// Embedded asm: the pin spells the symbol `...8vfunc_31Ev`, but retail reads r1
// as the button object (`mov r6, r1` at entry, passed to every
// gfl2::ui::Button::IsTrigger call). Declaring the parameter in C++ renames the
// symbol, which the scatter pin does not allow.
//
// C++ shape: if the +0x88 guard is clear, forward the row action and return
// true; otherwise probe the four triggers and start the page's selected action
// when the returned id is <= 6.
#include <App/PokeList/PokeListDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeListDraw15OnButtonTriggerEPN4gfl22ui6ButtonE()
{
    IMPORT func_002df484
    IMPORT func_004a8b9c
    IMPORT func_004b5064
    IMPORT func_002df5e0
    IMPORT func_002f326c
    IMPORT func_004a9800
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0, #136]
    cmp r0, #0
    beq L_002e4a04
    ldr r0, [r4, #172]
    ldrb r0, [r0, #14]
    cmp r0, #3
    mov r5, r0
    ldrne r0, [r4, #200]
    cmpne r0, #0
    movne r1, r6
    blne func_002df484
    ldr r0, [r4, #164]
    bl func_004a8b9c
    mov r7, r0
    mov r2, #0
    mov r1, #16
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    beq L_002e48c8
    ldr r0, [r4, #200]
    mov r1, #3
    bl func_002df5e0
    cmp r0, #5
    mov r1, r0
    bhi L_002e4a00
    b L_002e49f8
L_002e48c8
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    nop
    beq L_002e48fc
    mov r1, #7
    mov r0, r7
    bl func_002f326c
    nop
    nop
    b L_002e4a00
L_002e48fc
    mov r2, #0
    mov r1, #128
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    nop
    beq L_002e4978
    cmp r5, #0
    beq L_002e492c
    cmp r5, #1
    beq L_002e495c
    b L_002e4a00
L_002e492c
    mov r1, #9
    mov r0, r7
    bl func_004a9800
    cmp r0, #0
    nop
    beq L_002e4a00
    mov r1, #9
    mov r0, r7
    bl func_002f326c
    nop
    nop
    b L_002e4a00
L_002e495c
    ldr r0, [r4, #200]
    mov r1, #3
    bl func_002df5e0
    cmp r0, #5
    mov r1, r0
    bhi L_002e4a00
    b L_002e49f8
L_002e4978
    mov r2, #0
    mov r1, #64
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    nop
    beq L_002e4a00
    cmp r5, #0
    beq L_002e49a8
    cmp r5, #2
    beq L_002e49d8
    b L_002e4a00
L_002e49a8
    mov r1, #8
    mov r0, r7
    bl func_004a9800
    cmp r0, #0
    nop
    beq L_002e4a00
    mov r1, #8
    mov r0, r7
    bl func_002f326c
    nop
    nop
    b L_002e4a00
L_002e49d8
    ldr r0, [r4, #200]
    cmp r0, #0
    beq L_002e4a00
    mov r1, #3
    bl func_002df5e0
    cmp r0, #5
    mov r1, r0
    bhi L_002e4a00
L_002e49f8
    mov r0, r7
    bl func_002f326c
L_002e4a00
    mov r0, #1
L_002e4a04
    pop {r4, r5, r6, r7, r8, pc}
}
}
