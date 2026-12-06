// App::Event::ShopBuyEvent::vfunc_4 @ 0x002da2cc (152-byte retail span,
// 0x002da2cc..0x002da364).
// Vtable slot 4, one step of the shop's buy event: state 0 waits for the opening
// prompt, state 1 lets applib::frame::Manager finish the scene and hides the buy
// window once it does, state 2 waits for the closing prompt and then reports the
// event finished. The caller advances the counter at +0x8 between steps.
//
// Image symbol: _ZN3App5Event12ShopBuyEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm, register allocation. The C++ form is 140 bytes against the 152-byte
// span: retail materialises the window flag with `moveq r0,#0; strbeq r0`, keeps
// three `nop` fillers around the call-to-branch arms (`bl 0x002da364` + `bne`,
// and `bl 0x003130d8` + `b`), and places the state-2 arm and the shared
// `mov r0,#0` exit after the increment block; armcc folds the clear into the
// store and orders the dispatch and exit blocks the other way.
//
// C++ shape:
//   u32 state = pEvent->dwState8;
//   if (state == 0) { if (OpenPrompt() != 0) return 0; }
//   else if (state == 1) { if (FrameManagerMain(pEvent->p7c) != 0) { ...; return 0; }
//                          pEvent->bUnk84 = 0; }
//   else if (state == 2) { if (ClosePrompt() == 0) return 1; return 0; }
//   else return 0;
//   pEvent->dwState8 = pEvent->dwState8 + 1;
//   return 0;
#include <App/Event/ShopBuyEvent.h>

extern "C"
{
__asm void _ZN3App5Event12ShopBuyEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_002da364
    IMPORT func_00400050
    IMPORT func_003130d8
    IMPORT func_002da138
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    cmp r0, #0
    beq L_002da2f4
    cmp r0, #1
    beq L_002da30c
    cmp r0, #2
    bne L_002da35c
    b L_002da348
L_002da2f4
    mov r0, r4
    bl func_002da364
    cmp r0, #0
    nop
    bne L_002da35c
    b L_002da338
L_002da30c
    ldr r0, [r4, #124]
    bl func_00400050
    cmp r0, #0
    moveq r0, #0
    strbeq r0, [r4, #132]
    beq L_002da338
    ldr r0, [r4, #120]
    bl func_003130d8
    nop
    nop
    b L_002da35c
L_002da338
    ldr r0, [r4, #8]
    add r0, r0, #1
    str r0, [r4, #8]
    b L_002da35c
L_002da348
    mov r0, r4
    bl func_002da138
    cmp r0, #0
    moveq r0, #1
    beq L_002da360
L_002da35c
    mov r0, #0
L_002da360
    pop {r4, pc}
}
}
