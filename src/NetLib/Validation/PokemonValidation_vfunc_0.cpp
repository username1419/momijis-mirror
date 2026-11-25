// NetLib::Validation::PokemonValidation::vfunc_0 @ 0x003e2920 (retail span
// 0x003e2920..0x003e2a20, 256 bytes, plus the 8-byte literal pool at
// 0x003e2a18).
//
// Validates one received pokemon payload (primary vtable slot 0x00) and
// dispatches the outcome through the listener at +0x13e0; with no listener
// registered it returns without doing anything. It classifies the id word at
// +0x8 of the payload pointer handed in r1 by dividing it by 100: quotient 2
// goes to the handlers at 0x003e2ac4 or 0x003e2c24, chosen by the byte at +0x9
// of the validation object. Any other id is reported through listener slot 0x04
// as the id itself, or, when the id is zero, as an 0x80050001 result built with
// qResult and passed to slot 0x08 together with the extracted error code.
//
// Image symbol: _ZN6NetLib10Validation17PokemonValidation7vfunc_0EPNS0_25PokemonValidationResponseE
//
// Lane: asm. vfunc_0 is the key function the header declares first, so a C++
// definition emits _ZTVPokemonValidation, which retail keeps in the raw data
// tail; the two listener calls are hand-rolled (`ldr r1, [r0]; ldr r2, [r1, #4];
// blx r2` and `ldr r3, [r1, #8]; blx r3`) with no declared listener type, and
// the epilogue keeps `mov r0, r0` before the stack is released. The 8-byte pool
// holds the division magic 0x51eb851f and the result word 0x80050001.
//
// C++ equivalent:
//   void PokemonValidation::vfunc_0(void* pPayload, void* pUnused)
//   {
//       u32 id = dwUnk8(pPayload);                       // payload +0x8
//       if (pListener13e0 == NULL) return;               // +0x13e0
//       if (id / 100 == 2)
//       {
//           if (bUnk9 == 1) { func_003e2ac4(this, pPayload); return; }   // tail call
//           if (bUnk9 == 2) { func_003e2c24(this, pPayload); return; }   // tail call
//           return;
//       }
//       func_0024229c(&obj);                             // sp+4, unproven callee
//       if (id != 0)
//       {
//           pListener13e0->vfunc_1(id);                  // listener slot 0x04
//           return;
//       }
//       u32 header = 0x80050001;                         // sp+0
//       func_002422d0(&obj, func_0024227c(&n, &header));  // unproven callees
//       pListener13e0->vfunc_2(&obj, GetNetworkErrorCode(&obj));   // slots 0x08, 0x001d32f8
//   }

#include <NetLib/Validation/PokemonValidation.h>

extern "C"
{
__asm void _ZN6NetLib10Validation17PokemonValidation7vfunc_0EPNS0_25PokemonValidationResponseE()
{
    IMPORT func_001d32f8
    IMPORT func_0024227c
    IMPORT func_0024229c
    IMPORT func_002422d0
    IMPORT func_003e2ac4
    IMPORT func_003e2c24
    push {r4, r5, r6, r7, lr}
    mov r5, r0
    sub sp, sp, #36
    mov r7, r1
    mov r0, r1
    ldr r0, [r0, #8]
    add r4, r5, #4096
    ldr r1, [r4, #992]
    cmp r1, #0
    beq L_003e2988
    ldr r1, [pc, #200]
    smull r2, r1, r1, r0
    asr r2, r1, #5
    sub r1, r2, r1, asr #31
    cmp r1, #2
    movne r6, r0
    beq L_003e2990
    add r0, sp, #4
    bl func_0024229c
    cmp r6, #0
    beq L_003e29cc
    ldr r0, [r4, #992]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r6
    blx r2
L_003e2988
    add sp, sp, #36
    pop {r4, r5, r6, r7, pc}
L_003e2990
    ldrb r0, [r5, #9]
    cmp r0, #1
    beq L_003e29b8
    cmp r0, #2
    bne L_003e2988
    add sp, sp, #36
    mov r1, r7
    mov r0, r5
    pop {r4, r5, r6, r7, lr}
    b func_003e2c24
L_003e29b8
    add sp, sp, #36
    mov r1, r7
    mov r0, r5
    pop {r4, r5, r6, r7, lr}
    b func_003e2ac4
L_003e29cc
    ldr r0, [pc, #72]
    mov r1, sp
    str r0, [sp]
    add r0, sp, #20
    bl func_0024227c
    mov r1, r0
    add r0, sp, #4
    bl func_002422d0
    add r0, sp, #4
    nop
    bl func_001d32f8
    mov r2, r0
    ldr r0, [r4, #992]
    ldr r1, [r0]
    ldr r3, [r1, #8]
    add r1, sp, #4
    blx r3
    add sp, sp, #36
    pop {r4, r5, r6, r7, pc}
    DCD 0x51eb851f
    DCD 0x80050001
}
}
