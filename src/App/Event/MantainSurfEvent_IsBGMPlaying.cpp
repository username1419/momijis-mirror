// App::Event::MantainSurfEvent::vfunc_4 @ 0x002dd59c (236-byte retail span,
// 0x002dd59c..0x002dd688).
// Vtable slot 4, the surf event's state machine: state 0 waits for the BGM to be
// free and starts "surf" after a 150-frame grace period, state 1 reports the
// unresolved prompt and moves to state 2, state 2 pops the BGM once the game
// manager has no base process, and state 3 starts the closing BGM and reports
// the event finished.
//
// Image symbol: _ZN3App5Event16MantainSurfEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm, register allocation. Retail inlines the zeroed-argument
// GFL_ASSERT pair before the state-0 BGM push as `mov r3,#0; mov r2,r3;
// mov r1,r3; mov r0,r3; mov r0,r0` with no call, the same shape
// notes/init_calltrees.md records for InitializeGlobalModules, and keeps five
// `nop` fillers around the call-to-branch arms; no source form reproduces
// either. The `Ev` pin hides the game-manager argument in r1, which an
// extern "C" definition could declare, so the arity is not the blocker.
//
// C++ shape:
//   switch (pEvent->dwState8) {
//   case 0: if (!Sound::IsBGMPlaying() || Sound::IsBGMFade() != 0) {
//               if (++pEvent->dwCount1c < 0x97) return 0; }
//           Sound::PushBGMReq(10, 0); pEvent->dwState8 = 1; return 0;
//   case 1: Unresolved(); pEvent->dwState8 = 2; return 0;
//   case 2: if (pManager->HasValidBaseProcess()) return 0;
//           Sound::PopBGMOnlyReq(); pEvent->dwState8 = 3; return 0;
//   case 3: Sound::StartBGMReq(0x10000, 0); return 1;
//   }
//   return 0;
#include <App/Event/MantainSurfEvent.h>

extern "C"
{
__asm void _ZN3App5Event16MantainSurfEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_003b9ce4
    IMPORT func_003be15c
    IMPORT func_003b8b28
    IMPORT func_00403e84
    IMPORT func_0010f124
    IMPORT func_004bf518
    IMPORT func_003bb0bc
    IMPORT func_003b8e7c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    cmp r0, #0
    beq L_002dd5cc
    cmp r0, #1
    beq L_002dd62c
    cmp r0, #2
    beq L_002dd64c
    cmp r0, #3
    bne L_002dd66c
    b L_002dd674
L_002dd5cc
    nop
    bl func_003b9ce4
    cmp r0, #0
    mov r5, #1
    beq L_002dd5f0
    bl func_003be15c
    cmp r0, #0
    nop
    beq L_002dd618
L_002dd5f0
    ldr r0, [r4, #28]
    add r0, r0, #1
    cmp r0, #150
    str r0, [r4, #28]
    bls L_002dd66c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002dd618
    mov r0, #10
    bl func_003b8b28
    str r5, [r4, #8]
    nop
    b L_002dd66c
L_002dd62c
    nop
    bl func_00403e84
    ldr r1, [r4, #24]
    nop
    bl func_0010f124
    mov r0, #2
    nop
    b L_002dd668
L_002dd64c
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_002dd66c
    bl func_003bb0bc
    mov r0, #3
L_002dd668
    str r0, [r4, #8]
L_002dd66c
    mov r0, #0
    pop {r4, r5, r6, pc}
L_002dd674
    mov r1, #0
    mov r0, #65536
    bl func_003b8e7c
    mov r0, #1
    pop {r4, r5, r6, pc}
}
}
