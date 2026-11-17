// FullPowerEffectRenderPath0::Execute @ 0x00162a4c (retail span 0x00162a4c..0x00162cc4,
// 632 bytes, ends in a seven-word literal pool).
// Vtable slot 3, the draw of the full-power effect render path: sets the render-target
// override through slot +0x1c, opens the scene on the CTRGL singleton at 0x006a3958, writes
// the viewport and scissor from the target, fills the draw environment with the two gr
// matrix headers and the entry list, flushes through the DrawManager and closes the scene.
//
// Image symbol: _ZN26FullPowerEffectRenderPath07ExecuteEPv
//
// Embedded asm: the CTRGL singleton and the draw-environment literals are read from the pool
// between the scene calls, and the display-list writes are inlined at each site.

#include <FullPowerEffectRenderPath0.h>

// C++ shape: override the render targets, open the scene, push the viewport, scissor and the
// two matrix headers into the draw environment, flush the DrawManager, close the scene.
__asm void FullPowerEffectRenderPath0::Execute(void* pContext)
{
    IMPORT func_00109328
    IMPORT func_00109364
    IMPORT func_0033cbc4
    IMPORT func_003522dc
    IMPORT func_0035237c
    IMPORT func_00352434
    IMPORT func_00354554
    push {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r5, r0
    mov r4, r1
    add r1, r1, #112
    vpush {d8}
    sub sp, sp, #4
    ldr r0, [r0]
    ldmia r1, {r1, r2}
    ldr r3, [r0, #28]
    mov r0, r5
    blx r3
    ldr r8, [pc, #552]
    mov r9, #1
    ldr r0, [r8]
    str r9, [r0, #12]
    bl func_003522dc
    ldr r0, [r8]
    mov r1, #0
    ldr r0, [r0, #20]
    cmp r0, #0
    beq L_00162bf8
    ldrh r7, [r4, #120]
    cmp r7, #0
    ldrhne r6, [r4, #122]
    cmpne r6, #0
    beq L_00162b50
    ldr r0, [r8]
    mov r10, #0
    mov r11, r10
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_00162ae0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00162ae0
    str r6, [sp]
    ldr r0, [r8]
    mov r3, r7
    mov r2, r11
    mov r1, r10
    bl func_00352434
    ldr r0, [r8]
    ldrh r10, [r4, #120]
    ldrh r6, [r4, #122]
    mov r7, #0
    ldr r0, [r0, #12]
    mov r11, r7
    cmp r0, #0
    bne L_00162b2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00162b2c
    str r6, [sp]
    ldr r0, [r8]
    mov r3, r10
    mov r2, r11
    mov r1, r7
    bl func_0035237c
    nop
    nop
    b L_00162bf8
L_00162b50
    ldr r0, [r8]
    mov r1, #0
    ldr r0, [r0, #20]
    add r6, r0, #8
    ldr r0, [r8]
    ldr r7, [r6, #8]
    mov r11, #0
    vldr s16, [r6, #12]
    ldr r0, [r0, #12]
    mov r10, r11
    cmp r0, #0
    bne L_00162b94
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00162b94
    vstr s16, [sp]
    ldr r0, [r8]
    mov r3, r7
    mov r2, r10
    mov r1, r11
    bl func_00352434
    ldr r0, [r8]
    ldr r7, [r6, #8]
    ldr r6, [r6, #12]
    mov r11, #0
    ldr r0, [r0, #12]
    mov r10, r11
    cmp r0, #0
    bne L_00162be0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00162be0
    str r6, [sp]
    ldr r0, [r8]
    mov r3, r7
    mov r2, r10
    mov r1, r11
    bl func_0035237c
L_00162bf8
    ldr r0, [r8]
    str r9, [r0, #12]
    bl func_003522dc
    ldr r0, [r5, #4]
    add r1, r5, #108
    add r2, r5, #144
    ldr r9, [pc, #156]
    str r1, [r0, #172]
    ldr r0, [r5, #140]
    add r1, r0, #1
    str r1, [r5, #140]
    add r1, r5, #128
    stmia r1, {r0, r2}
    mov r1, r4
    ldr r0, [pc, #116]
    ldr r2, [pc, #124]
    ldr r6, [r0]
    ldr r0, [pc, #108]
    ldr r7, [r6, #684]
    stmia r7!, {r0, r9}
    mov r0, r7
    bl func_00109364
    ldr r0, [pc, #100]
    ldr r2, [pc, #100]
    add r1, r4, #64
    str r0, [r7, #72]!
    str r9, [r7, #4]!
    add r7, r7, #4
    mov r0, r7
    bl func_00109328
    add r0, r7, #56
    str r0, [r6, #684]
    ldr r0, [r5, #4]
    mov r1, #0
    bl func_0033cbc4
    ldr r0, [r8]
    nop
    bl func_00354554
    ldr r0, [r8]
    mov r1, #0
    str r1, [r0, #12]
    add sp, sp, #4
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    DCD 0x006a3958
    DCD 0x0066ed30
    DCD 0x80000056
    DCD 0x000f02c0
    DCD 0x00ff02c1
    DCD 0x8000005a
    DCD 0x00bf02c1
}
