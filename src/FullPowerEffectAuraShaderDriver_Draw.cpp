// FullPowerEffectAuraShaderDriver::Draw @ 0x004a837c (368-byte retail span,
// 0x004a837c..0x004a84ec).
//
// Primary vtable slot 3: emits the aura display list for one effect key. It walks
// the driver's 0x3c-byte records (base at this+0x90, at most 32 of them) for the
// entry whose state byte is 1 and whose item list holds an item with pKey at
// +0x24, then with that item's +0x18 object and its +0x28 byte set, packs the
// shader constants and calls the nn::gr helper at 0x00352850. Finally it raises
// bit 0x04 of the frame word at pContext+0xb8.
//
// Image symbol: _ZN31FullPowerEffectAuraShaderDriver4DrawEPvS0_
//
// Lane: asm. The body reads five constants from a literal pool inside its own
// span (0x000f0083, 0x000f0082, 0x000f0085, 0x0066ed30 and a 0x0066xxxx table
// base) and returns through a `mov r0, r0` barrier; C++ places those words in
// `.constdata`, which has no scatter region, and cannot emit the barrier.
//
// C++ equivalent:
//   void FullPowerEffectAuraShaderDriver::Draw(void* pContext, void* pKey)
//   {
//       // pRecords = *(AuraRecord**)((u8*)this + 0x90), 32 records of 0x3c bytes
//       // pick the record whose byte +0x3c is 1 and whose item list (count at
//       // +0x08, items at +0x04, 60 bytes each) holds an item with key at +0x24
//       if (pMatch == NULL || pMatch->pObject18 == NULL || pMatch->bUnk28 == 0)
//           return;
//       // pack the shader constants from pMatch and from the frame word at
//       // pContext+0xb8, then call func_00352850(pContext, ..., pKey)
//       *(u16*)((u8*)pContext + 0xb8) |= 0x04;
//   }

#include <FullPowerEffectAuraShaderDriver.h>

__asm void FullPowerEffectAuraShaderDriver::Draw(void* pContext, void* pKey)
{
    IMPORT func_00352850
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #36
    mov r5, r1
    ldr r8, [r0, #144]
    cmp r8, #0
    movne r12, #0
    movne r4, r12
    beq L_004a84d0
L_004a839c
    rsb r1, r4, r4, lsl #4
    add r1, r8, r1, lsl #2
    add r1, r1, #4
    ldrb r3, [r1, #56]
    cmp r3, #1
    bne L_004a83ec
    ldr r6, [r1, #4]
    mov r3, #0
    cmp r6, #0
    ldrhi r7, [r1]
    bls L_004a83ec
L_004a83c8
    add r1, r3, r3, lsl #1
    add r1, r1, r3, lsl #3
    add r3, r3, #1
    add r1, r7, r1, lsl #2
    ldr r9, [r1, #36]
    cmp r9, r2
    moveq r12, r1
    cmp r6, r3
    bhi L_004a83c8
L_004a83ec
    add r4, r4, #1
    cmp r4, #32
    blt L_004a839c
    cmp r12, #0
    ldrne r1, [r12, #24]
    cmpne r1, #0
    beq L_004a84d0
    ldrb r1, [r12, #40]
    cmp r1, #0
    beq L_004a84d0
    ldr r4, [r0, #20]
    ldr r0, [r4, #264]
    cmp r0, #0
    bhi L_004a8438
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_004a8438
    ldr r0, [r4, #268]
    ldr r12, [pc, #148]
    ldr r4, [r5, #184]
    add r6, sp, #16
    ldr r0, [r0, #44]
    add r1, r0, #8
    ldrb r2, [r0, #80]
    cmp r2, #12
    ldr r2, [pc, #124]
    moveq r3, #2
    movne r3, #0
    str r2, [sp, #4]
    orr r3, r12, r3, lsl #4
    str r3, [sp]
    ldr r3, [r1, #12]!
    ldr r2, [r1, #4]
    ldr r1, [pc, #96]
    orr r2, r2, r3, lsl #16
    str r1, [sp, #12]
    str r2, [sp, #8]
    ldr r1, [r0, #76]
    ldr r2, [pc, #80]
    mov r3, #8
    lsr r1, r1, #3
    stmia r6, {r1, r2}
    add r1, r2, #9
    ldrb r0, [r0, #80]
    mov r2, sp
    strd r0, [sp, #24]
    ldr r0, [pc, #52]
    ldr r0, [r0]
    add r1, r0, #684
    bl func_00352850
    uxth r0, r4
    orr r0, r0, #4
    str r0, [sp]
    ldrh r0, [sp]
    strh r0, [r5, #184]
L_004a84d0
    add sp, sp, #36
    pop {r4, r5, r6, r7, r8, r9, pc}
    andeq r1, r0, r6, lsl #2
    DCD 0x000f0083
    DCD 0x000f0082
    DCD 0x000f0085
    DCD 0x0066ed30
}
