// FullPowerEffectRimShaderDriver::Setup @ 0x004a8224 (retail span
// 0x004a8224..0x004a8374, 336 bytes, ends in the draw-state literal 0x0066ed30).
// Vtable slot 2. Scans the 32 records at +0x20 for the 8-byte item whose key is pKey and,
// when that record is enabled, clears the low draw-state bits of the context word at +0xbc,
// dispatches the record's own two calls and issues two draw blocks through func_0035287c
// before restoring the word. Returns true on every path.
//
// Image symbol: _ZN30FullPowerEffectRimShaderDriver5SetupEPvS0_
//
// Embedded asm: the two compiled-out assertion sites survive as bare `mov r0..r3, #0`
// argument clears with a `mov r0, r0` barrier, which no source form reproduces.

#include <FullPowerEffectRimShaderDriver.h>

// C++ shape: find the record that holds pKey, and if it is enabled toggle its recorded
// draw-state bits around the two func_0035287c blocks. Always returns true.
__asm bool FullPowerEffectRimShaderDriver::Setup(void* pContext, void* pKey)
{
    IMPORT func_0035287c
    push {r4, r5, r6, r7, r8, r9, r10, lr}
    mov r5, r0
    mov r4, r1
    mov r7, r2
    ldr r0, [r0, #32]
    cmp r0, #0
    beq L_004a8368
    ldr r8, [r5, #32]
    mov r2, #0
    mov r3, r2
L_004a824c
    add r0, r8, r3, lsl #6
    add r1, r0, #4
    ldrb r0, [r0, #64]
    cmp r0, #1
    bne L_004a8290
    ldr r12, [r1, #4]
    mov r0, #0
    cmp r12, #0
    ldrhi r6, [r1]
    bls L_004a8290
L_004a8274
    add r1, r6, r0, lsl #3
    add r0, r0, #1
    ldr r10, [r1]
    cmp r10, r7
    moveq r2, r1
    cmp r12, r0
    bhi L_004a8274
L_004a8290
    add r3, r3, #1
    cmp r3, #32
    blt L_004a824c
    cmp r2, #0
    ldrbne r0, [r2, #4]
    cmpne r0, #0
    beq L_004a8368
    ldr r6, [r4, #188]
    mov r2, r7
    bic r0, r6, #39
    str r0, [r4, #188]
    ldr r0, [r7, #68]
    ldr r1, [r0]
    ldr r3, [r1]
    mov r1, r4
    blx r3
    ldr r8, [pc, #152]
    ldr r2, [r5, #12]
    mov r3, #160
    ldr r0, [r8]
    add r1, r0, #684
    bl func_0035287c
    ldr r5, [r5, #20]
    ldr r0, [r5, #264]
    cmp r0, #0
    bhi L_004a830c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_004a830c
    ldr r0, [r5, #268]
    mov r2, r7
    mov r1, r4
    ldr r0, [r0, #68]
    cmp r0, #0
    subne r5, r0, #8
    and r0, r6, #64
    moveq r5, #0
    orr r0, r0, #39
    str r0, [r4, #188]
    ldr r0, [r5]
    ldr r3, [r0, #8]
    mov r0, r5
    blx r3
    ldr r0, [r5, #24]
    ldr r2, [r0, #116]!
    ldr r3, [r0, #12]
    ldr r0, [r8]
    add r1, r0, #684
    bl func_0035287c
    mov r0, #1
    str r6, [r4, #188]
    pop {r4, r5, r6, r7, r8, r9, r10, pc}
L_004a8368
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, r10, pc}
    DCD 0x0066ed30
}
