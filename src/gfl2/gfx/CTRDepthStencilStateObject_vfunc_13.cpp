// gfl2::gfx::ctr::CTRDepthStencilStateObject::vfunc_13 @ 0x00351c04 (retail span
// 0x00351c04..0x00351e24, 544 bytes).
// Apply: copies the 34-word live descriptor at +0x2c into a local image, clears the
// cached object's rewrite flag when it was already invalidated, otherwise fills the
// descriptor's byte fields from the state members and the two global lookup tables,
// rebuilds the backend object and pushes it through the command buffer, then sets
// the dirty bit at +0x70 of the cached object.
//
// Image symbol: _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject8vfunc_13Ev
//
// Lane: asm, register allocation. The descriptor build reads three fixed-literal
// pool words (0x0066ed30, and the two byte tables 0x005e59d9 / 0x005e59e1 reached
// with `ldrb rX,[rTable,rIndex]`), and the 136-byte copy is a three-argument
// `__aeabi_memcpy4(&this->m2c, &local, 34)` rather than the byte form armcc picks
// for `memcpy` of a struct. The two 16-byte-slack checks (`cmp r2,#32` /
// `strls` / `bls`) and the reuse of r4/r5 for the cached object across both passes
// reschedule in C++.
//
// C++ shape:
//   memcpy(&desc, &m2c, sizeof(desc));                  // 34 words
//   if (dwUnk54 != 0) { pCached->dwUnk70 = 0; dwUnk54 = 0; return; }
//   pCached->pCurrent = pAlignBuffer(...);              // 16-byte aligned slot store when the slack fits
//   pCached->dwUnk70 |= 2;
//   ... second pass through AlignCommandBuffer16 and func_0016f1f4 ...
extern "C"
{
__asm void _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject8vfunc_13Ev()
{
    IMPORT __aeabi_memcpy4
    IMPORT func_0016edf8
    IMPORT func_0016ecc0
    IMPORT func_00492834
    IMPORT func_00492240
    IMPORT AlignCommandBuffer16
    IMPORT func_0016f1f4
    push {r4, r5, r6, lr}
    mov r4, r0
    add r1, r0, #8
    sub sp, sp, #32
    mov r2, #34
    add r0, r0, #44
    bl __aeabi_memcpy4
    ldr r0, [r4, #84]
    cmp r0, #0
    beq L_00351c44
    ldr r1, [r4, #80]
    mov r0, #0
    str r0, [r1, #112]
    str r0, [r4, #84]
    add sp, sp, #32
    pop {r4, r5, r6, pc}
L_00351c44
    ldr r0, [r4, #80]
    ldr r6, [pc, #456]
    ldr r1, [r0, #12]
    add r1, r1, r1, lsl #1
    add r1, r0, r1, lsl #4
    add r1, r1, #16
    add r2, r1, #16
    str r2, [r1, #8]
    ldr r1, [r0, #112]
    bic r1, r1, #2
    str r1, [r0, #112]
    ldr r0, [r4, #80]
    ldr r1, [r0, #12]
    add r1, r1, r1, lsl #1
    add r0, r0, r1, lsl #4
    ldr r5, [r0, #24]
    ldr r0, [r6]
    add r1, r0, #340
    add r0, sp, #24
    bl func_0016edf8
    ldr r0, [r6]
    add r1, r0, #340
    mov r0, sp
    bl func_0016ecc0
    ldr r0, [r4, #52]
    ldr r1, [pc, #364]
    mov r2, #0
    cmp r0, #0
    movne r0, #1
    strb r0, [sp, #24]
    ldrb r0, [r4, #44]
    ldrb r0, [r1, r0]
    ldr r1, [pc, #340]
    strb r0, [sp, #26]
    ldr r0, [r4, #48]
    cmp r0, #0
    movne r0, #1
    strb r0, [sp, #25]
    ldr r0, [r4, #56]
    cmp r0, #0
    movne r0, #1
    strb r0, [sp]
    ldrb r0, [r4, #60]
    strb r0, [sp, #1]
    ldrb r0, [r4, #70]
    ldrb r0, [r1, r0]
    add r1, r1, #8
    strb r0, [sp, #4]
    ldrb r0, [r4, #68]
    str r0, [sp, #8]
    ldrb r0, [r4, #69]
    str r0, [sp, #12]
    ldrb r0, [r4, #72]
    ldrb r0, [r1, r0]
    strb r0, [sp, #16]
    ldrb r0, [r4, #74]
    ldrb r0, [r1, r0]
    strb r0, [sp, #17]
    ldrb r0, [r4, #76]
    ldrb r0, [r1, r0]
    mov r1, r5
    strb r0, [sp, #18]
    add r0, sp, #24
    bl func_00492834
    mov r1, r0
    mov r2, #0
    mov r0, sp
    bl func_00492240
    ldr r5, [r4, #80]
    ldr r1, [r5, #12]
    add r1, r1, r1, lsl #1
    add r1, r5, r1, lsl #4
    add r1, r1, #16
    sub r2, r0, r1
    sub r2, r2, #16
    bic r2, r2, #3
    cmp r2, #32
    strls r0, [r1, #8]
    bls L_00351d94
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00351d94
    ldr r0, [r5, #112]
    orr r0, r0, #2
    str r0, [r5, #112]
    ldr r4, [r4, #80]
    ldr r0, [r4, #12]
    add r0, r0, r0, lsl #1
    add r0, r4, r0, lsl #4
    add r5, r0, #16
    ldr r0, [r0, #24]
    add r1, r5, #16
    sub r1, r0, r1
    bic r1, r1, #3
    add r1, r1, #8
    bl AlignCommandBuffer16
    mov r1, #1
    nop
    bl func_0016f1f4
    sub r1, r0, r5
    sub r1, r1, #16
    bic r1, r1, #3
    cmp r1, #32
    strls r0, [r5, #8]
    bls L_00351e04
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00351e04
    ldr r0, [r4, #112]
    orr r0, r0, #2
    str r0, [r4, #112]
    add sp, sp, #32
    pop {r4, r5, r6, pc}
    DCD 0x0066ed30
    DCD 0x005e59d9
    DCD 0x005e59e1
}
}
