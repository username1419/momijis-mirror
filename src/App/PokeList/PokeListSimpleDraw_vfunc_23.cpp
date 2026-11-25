// App::PokeList::PokeListSimpleDraw::vfunc_23 @ 0x002ea868 (44-byte retail
// span, 0x002ea868..0x002ea894): vtable slot 0x5c. While the layout mode at
// +0x28 of the work at +0xa8 is not 6 the slot hands the frame to the shared
// step helper, otherwise it only returns.
//
// Image symbol: _ZN3App8PokeList18PokeListSimpleDraw11UpdateStateEv
//
// C++ equivalent: if (pWork->mode != 6) func_002eab04(this);
//
// Lane: asm-pad. Retail's return arm ends in the interworking pad mov r0,r0
// (0xe1a00000) after the duplicated `pop {r4, lr}`, which no C++ body emits -
// armcc ends the same arm with `bx lr` (0xe12fff1e), as
// src/nw/snd/internal/driver/StreamSoundPlayer_vfunc_8.cpp records. The three
// spellings tried (member view read, early return, u32 mode local) also all keep
// `this` in r0 and put the mode byte in r1, dropping retail's r4 frame.
extern "C"
{
__asm void _ZN3App8PokeList18PokeListSimpleDraw11UpdateStateEv()
{
    IMPORT func_002eab04
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #168]
    ldrb r0, [r0, #40]
    cmp r0, #6
    mov r0, r4
    beq L_002ea88c
    pop {r4, lr}
    b func_002eab04
L_002ea88c
    pop {r4, lr}
    mov r0, r0
}
}
