// Primary vtable slot 2. Embedded assembly: walks the record list, toggles the
// draw-state bits at pContext+0xBC and issues two draw blocks through
// func_0035287c, mirroring FullPowerEffectRimShaderDriver::Setup.
// The base interface's virtual names are not recoverable; Setup/Draw/End are
// named after the pass structure.
#include <FullPowerEffectAuraShaderDriver.h>

__asm bool FullPowerEffectAuraShaderDriver::Setup(void* pContext, void* pKey)
{
    IMPORT func_0035287c
    push {r4, r5, r6, r7, r8, r9, r10, lr}
    mov r5, r0
    mov r8, r2
    mov r4, r1
    ldr r7, [r0, #144]
    cmp r7, #0
    movne r2, #0
    movne r3, r2
    beq L_004a8814
L_004a86fc
    rsb r0, r3, r3, lsl #4
    add r0, r7, r0, lsl #2
    add r1, r0, #4
    ldrb r0, [r0, #60]
    cmp r0, #1
    bne L_004a874c
    ldr r6, [r1, #4]
    mov r0, #0
    cmp r6, #0
    ldrhi r12, [r1]
    bls L_004a874c
L_004a8728
    add r1, r0, r0, lsl #1
    add r1, r1, r0, lsl #3
    add r0, r0, #1
    add r1, r12, r1, lsl #2
    ldr r10, [r1, #36]
    cmp r10, r8
    moveq r2, r1
    cmp r6, r0
    bhi L_004a8728
L_004a874c
    add r3, r3, #1
    cmp r3, #32
    blt L_004a86fc
    cmp r2, #0
    ldrne r0, [r2, #24]
    cmpne r0, #0
    ldrbne r0, [r2, #40]
    cmpne r0, #0
    beq L_004a8814
    ldr r6, [r4, #188]
    mov r2, r8
    bic r0, r6, #39
    str r0, [r4, #188]
    ldr r0, [r8, #68]
    ldr r1, [r0]
    ldr r3, [r1]
    mov r1, r4
    blx r3
    ldr r7, [r5, #20]
    ldr r0, [r7, #264]
    cmp r0, #0
    bhi L_004a87b8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_004a87b8
    ldr r0, [r7, #268]
    mov r2, r8
    mov r1, r4
    ldr r0, [r0, #68]
    cmp r0, #0
    subne r3, r0, #8
    and r0, r6, #64
    moveq r3, #0
    orr r0, r0, #39
    str r0, [r4, #188]
    ldr r0, [r3]
    ldr r12, [r0, #8]
    mov r0, r3
    blx r12
    ldr r0, [pc, #36]
    ldr r2, [r5, #12]
    mov r3, #160
    ldr r0, [r0]
    add r1, r0, #684
    bl func_0035287c
    mov r0, #1
    str r6, [r4, #188]
    pop {r4, r5, r6, r7, r8, r9, r10, pc}
L_004a8814
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, r10, pc}
    DCD 0x0066ed30
}
