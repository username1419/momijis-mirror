// NetAppLib::P2PTrade::P2PTradeSequenceGuest::vfunc_15 @ 0x0048044c (304-byte
// retail span, 0x0048044c..0x0048057c).
//
// Vtable slot +0x3c, the guest's first step pump: for each of the guest's step
// flags at +0x12e3, +0x12e2, +0x12e5, +0x12e4 and +0x12e6 it notifies the
// listener (slots +0x1c, +0x28, +0x2c) and clears the flags through its own
// vfunc_14 (slot +0x38); the two middle blocks also post engine steps 4 and 7 and
// record them at +0x12fb / +0x12fd.
//
// Image symbol: _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest16UpdateTradeOfferEP24P2PTradeResponseListener
//
// Lane: asm. The listener arrives in r1 (`mov r6, r1`, then three indirect calls
// through it) while the pinned symbol mangles no parameters.
//
// C++ equivalent:
//     void vfunc_15(void* pListener)             // the pin spells no parameters
//     {
//         u8* pFlags = this + 0x1200;            // +0x12e2 .. +0x12fd
//         if (pFlags[0x12e3] != 0)
//         {
//             if (pListener != NULL) ((Listener*)pListener)->vfunc_7();   // +0x1c
//             this->vfunc_14();                  // +0x38
//         }
//         if (pFlags[0x12e2] != 0 && pFlags[0x12fb] == 0)
//         {
//             u8 step = 4;
//             if (func_0047e9a4(this + 404, &step, 1, 4) != 0) pFlags[0x12fb] = 1;
//         }
//         if (pFlags[0x12e5] != 0)
//         {
//             if (pListener != NULL) ((Listener*)pListener)->vfunc_10();  // +0x28
//             this->vfunc_14();
//         }
//         if (pFlags[0x12e4] != 0 && pFlags[0x12fd] == 0)
//         {
//             u8 step = 7;
//             if (func_0047e9a4(this + 404, &step, 1, 7) != 0) pFlags[0x12fd] = 1;
//         }
//         if (pFlags[0x12e6] != 0)
//         {
//             if (pListener != NULL) ((Listener*)pListener)->vfunc_11();  // +0x2c
//             this->vfunc_14();                  // tail call
//         }
//     }

#include <NetAppLib/P2PTrade/P2PTradeSequenceGuest.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest16UpdateTradeOfferEP24P2PTradeResponseListener()
{
    IMPORT func_0047e9a4
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    add r5, r0, #4608
    mov r4, r0
    mov r6, r1
    ldrb r0, [r5, #227]
    cmp r0, #0
    beq |L00480490|
    cmp r6, #0
    beq |L00480480|
    ldr r0, [r6]
    ldr r1, [r0, #28]
    mov r0, r6
    blx r1
|L00480480|
    ldr r0, [r4]
    ldr r1, [r0, #56]
    mov r0, r4
    blx r1
|L00480490|
    ldrb r0, [r5, #226]
    mov r8, #1
    add r7, r4, #4096
    cmp r0, #0
    beq |L004804d0|
    ldrb r0, [r5, #251]
    cmp r0, #0
    bne |L004804d0|
    mov r3, #4
    mov r2, #1
    mov r1, sp
    add r0, r4, #404
    strb r3, [sp]
    bl func_0047e9a4
    cmp r0, #0
    strbne r8, [r7, #763]
|L004804d0|
    ldrb r0, [r5, #229]
    cmp r0, #0
    beq |L00480504|
    cmp r6, #0
    beq |L004804f4|
    ldr r0, [r6]
    ldr r1, [r0, #40]
    mov r0, r6
    blx r1
|L004804f4|
    ldr r0, [r4]
    ldr r1, [r0, #56]
    mov r0, r4
    blx r1
|L00480504|
    ldrb r0, [r5, #228]
    cmp r0, #0
    beq |L0048053c|
    ldrb r0, [r5, #253]
    cmp r0, #0
    bne |L0048053c|
    mov r3, #7
    mov r2, #1
    mov r1, sp
    add r0, r4, #404
    strb r3, [sp]
    bl func_0047e9a4
    cmp r0, #0
    strbne r8, [r7, #765]
|L0048053c|
    ldrb r0, [r5, #230]
    cmp r0, #0
    beq |L00480578|
    cmp r6, #0
    beq |L00480560|
    ldr r0, [r6]
    ldr r1, [r0, #44]
    mov r0, r6
    blx r1
|L00480560|
    ldr r0, [r4]
    ldr r1, [r0, #56]
    add sp, sp, #4
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, lr}
    bx r1
|L00480578|
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
}
}
