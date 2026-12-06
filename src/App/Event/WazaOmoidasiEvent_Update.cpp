// App::Event::WazaOmoidasiEvent::Update @ 0x002dd8b0 (292-byte retail span,
// 0x002dd8b0..0x002dd9d4).
// vtable slot 0x10, the move-reminder event's state machine over the word at
// +0x8: it builds the move list at +0x2c, feeds the cursor word at +0x20 and
// hands the selection back through the callback at +0x1c before reporting
// "handled" in the final state.
//
// Image symbol: _ZN3App5Event17WazaOmoidasiEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the pin spells the symbol `...8UpdateEv`, but retail reads r1
// as the second argument (moved into r0 before GameManager::HasValidBaseProcess
// at 0x004bf518). Declaring it in C++ renames the symbol, which the scatter pin
// does not allow.
//
// C++ shape:
//   bool WazaOmoidasiEvent::Update(GameManager* pManager)
//   {
//       switch (*(s32*)((u8*)this + 8)) {
//       case 0: func_00404368(); func_0010f13c((u8*)this + 0x1c); *(s32*)((u8*)this + 8) = 1; break;
//       case 1: ... writes the u16 at +0x2a (or 0) into *(u16*)*(u32*)((u8*)this + 0x18),
//                  then either state 2 or state 4; ... break;
//       case 2: ... builds the request at +0x2c and sets state 3; ... break;
//       case 3: ... picks the cursor word at +0x20 and returns to state 0; ... break;
//       case 4: return true;
//       }
//       return false;
//   }
#include <App/Event/WazaOmoidasiEvent.h>

extern "C"
{
__asm void _ZN3App5Event17WazaOmoidasiEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00404368
    IMPORT func_0010f13c
    IMPORT func_004bf518
    IMPORT func_0040349c
    IMPORT func_0010f144
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, #0
    ldr r0, [r0, #8]
    mov r6, #4
    mov r7, #1
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b L_002dd9c4
    DCD 0x002dd8e8
    DCD 0x002dd908
    DCD 0x002dd958
    DCD 0x002dd998
    DCD 0x002dd9cc
    nop
    bl func_00404368
    add r1, r4, #28
    nop
    bl func_0010f13c
    str r7, [r4, #8]
    nop
    b L_002dd9c4
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_002dd9c4
    ldrb r0, [r4, #40]
    cmp r0, #0
    beq L_002dd944
    cmp r0, #1
    ldreq r0, [r4, #24]
    strheq r5, [r0]
    movne r0, #2
    beq L_002dd950
L_002dd93c
    str r0, [r4, #8]
    b L_002dd9c4
L_002dd944
    ldr r1, [r4, #24]
    ldrh r0, [r4, #42]
    strh r0, [r1]
L_002dd950
    str r6, [r4, #8]
    b L_002dd9c4
    str r5, [r4, #44]
    str r5, [r4, #48]
    str r5, [r4, #52]
    strb r5, [r4, #44]
    ldr r0, [r4, #56]
    strb r0, [r4, #45]
    strb r7, [r4, #46]
    ldrh r0, [r4, #42]
    strh r0, [r4, #52]
    bl func_0040349c
    add r1, r4, #44
    nop
    bl func_0010f144
    mov r0, #3
    nop
    b L_002dd93c
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_002dd9c4
    ldrb r0, [r4, #54]
    cmp r0, #0
    ldrbne r0, [r4, #55]
    streq r6, [r4, #32]
    strne r0, [r4, #32]
    str r5, [r4, #8]
L_002dd9c4
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}
}
}
