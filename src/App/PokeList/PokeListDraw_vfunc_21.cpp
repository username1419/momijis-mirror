// App::PokeList::PokeListDraw::vfunc_21 @ 0x002e4a74 (retail span 0x002e4a74..0x002e4afc,
// 136 bytes), vtable slot 0x54.
// Fills the two pokedex-number text boxes: while the mode byte at +0x28 of the work at +0xa8 is
// clear it builds message 0xac and message 0xb5 through func_002e0284 and func_002dfee0 and installs
// them on pane 0x18 and pane 0x17. Otherwise it returns without touching anything.
//
// Image symbol: _ZN3App8PokeList12PokeListDraw15SetPaneMessagesEv
//
// Embedded asm: the second text box is installed from the frame's own epilogue, with the pane id
// loaded after the `pop` and the call made as a tail branch.
//
// C++ shape: build both messages, SetTextboxPaneMessage(pBox, 0x18) then (pBox, 0x17);

#include <App/PokeList/PokeListDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeListDraw15SetPaneMessagesEv()
{
    IMPORT func_002e0284
    IMPORT func_002dfee0
    IMPORT func_002ee750
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #168]
    ldrb r0, [r0, #40]
    cmp r0, #0
    bne L_002e4af8
    ldr r0, [r4, #164]
    mov r2, #0
    mov r1, #172
    bl func_002e0284
    ldr r3, [r4, #164]
    mov r2, r0
    mov r1, #43
    mov r0, r3
    bl func_002dfee0
    mov r1, r0
    mov r2, #24
    mov r0, r4
    bl func_002ee750
    ldr r0, [r4, #164]
    mov r2, #0
    mov r1, #181
    bl func_002e0284
    ldr r3, [r4, #164]
    mov r2, r0
    mov r1, #43
    mov r0, r3
    bl func_002dfee0
    mov r1, r0
    mov r0, r4
    pop {r4, lr}
    mov r2, #23
    b func_002ee750
L_002e4af8
    pop {r4, pc}
}
}
