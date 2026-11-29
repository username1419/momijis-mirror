// vtable slot 0x24: the regular-object script step. Walks the child list at
// +0xb0, for each not-yet-started child applies its script fields (pawn-function
// registration through 0x003628fc, 0x00382bb0, flags +0x98/+0x99, the global
// parameter at 0x00383210 = "go_mode") and starts it through slot 0x24; once the
// list is exhausted it runs the pending completion callback at +0xa4/+0xa8 and
// then continues with the InitObject step (tail-call 0x00362a58).
// C++ equivalent: int RegularObject::GetGlobalParameterPointer() { ... }

#include <Field/FieldScript.h>

extern "C"
{
__asm void _ZN5Field11FieldScript13RegularObject6UpdateEv()
{
    IMPORT func_004b91a0
    IMPORT func_004b92dc
    IMPORT func_004b9128
    IMPORT _ZN5Field11FieldScript12ScriptObject5SetupEPvi
    IMPORT func_00382bb0
    IMPORT func_003628fc
    IMPORT func_0038f73c
    IMPORT func_0038321c
    IMPORT func_00362b00
    IMPORT func_00382b88
    IMPORT _ZdlPv
    IMPORT func_00362a58
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r8, r0
    mov sl, #0
    mov fp, #1
    ldr r9, [r0, #176]
    ldr r7, [r9, #4]
L_00382fdc
    cmp r7, r9
    beq L_003831b0
    ldr r5, [r7, #8]
    ldrb r0, [r5, #152]
    cmp r0, #0
    bne L_00383094
    ldr r0, [r5, #144]
    ldr r2, [r8, #160]
    add r4, r0, #28
    ldrh r1, [r0, #50]
    ldr r0, [r2, #40]
    bl func_004b91a0
    cmp r0, #0
    nop
    beq L_003830b8
    ldr r0, [r8, #160]
    ldrh r1, [r4, #22]
    ldr r0, [r0, #40]
    bl func_004b92dc
    mov r6, r0
    ldr r0, [r8, #160]
    ldrh r1, [r4, #22]
    ldr r0, [r0, #40]
    bl func_004b9128
    mov r2, r0
    ldr r0, [r4, #16]
    mov r1, r6
    str r0, [r5, #156]
    ldr r3, [r4, #24]
    mov r0, r5
    bl _ZN5Field11FieldScript12ScriptObject5SetupEPvi
    ldr r1, [r5, #156]
    mov r0, r5
    bl func_00382bb0
    strb fp, [r5, #152]
    strb sl, [r5, #153]
    ldr r6, [r4, #4]
    mov r0, r5
    add r1, pc, #404
    bl func_003628fc
    cmp r0, #0
    strne r6, [r0]
    ldr r0, [r8, #160]
    ldrh r1, [r4, #22]
    ldr r0, [r0, #40]
    bl func_0038f73c
L_00383094
    ldr r0, [r7, #8]
    ldr r1, [r0]
    ldr r1, [r1, #36]
    blx r1
    ldr r0, [r5, #180]
    cmp r0, #0
    ldrheq r0, [r5, #136]
    cmpeq r0, #0
    beq L_003830c0
L_003830b8
    ldr r7, [r7, #4]
    b L_00382fdc
L_003830c0
    ldr r0, [r5, #184]
    ldr r1, [r8, #188]
    bic r0, r1, r0
    str r0, [r8, #188]
    ldr r6, [r5, #176]
    ldr r4, [r6, #4]
    cmp r4, r6
    beq L_00383108
L_003830e0
    ldr r1, [r4, #8]
    ldr r2, [r5, #188]
    ldr r1, [r1, #184]
    bic r2, r2, r1
    str r2, [r5, #188]
    ldr r0, [r4, #8]
    bl func_0038321c
    ldr r4, [r4, #4]
    cmp r4, r6
    bne L_003830e0
L_00383108
    ldr r0, [r5, #144]
    ldrb r0, [r0, #28]
    cmp r0, #1
    beq L_00383194
    mov r0, r5
    bl func_00362b00
    strb sl, [r5, #152]
L_00383124
    mov r0, r5
    strb sl, [r5, #153]
    bl func_00382b88
    ldr r6, [r8, #176]
    mov r0, r7
    add r4, r8, #176
    cmp r7, r6
    beq L_00383174
    ldm r0, {r1, r6}
    cmp r0, #0
    str r6, [r1, #4]
    ldm r0, {r1, r2}
    str r1, [r2]
    strb sl, [r0, #12]
    str sl, [r0]
    str sl, [r0, #4]
    blne _ZdlPv
    ldr r0, [r4, #4]
    sub r0, r0, #1
    str r0, [r4, #4]
L_00383174
    cmp r5, #0
    mov r7, r6
    beq L_00382fdc
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1
    b L_00382fdc
L_00383194
    ldr r1, [pc, #124]
    mov r0, r5
    mvn r4, #0
    bl func_003628fc
    cmp r0, #0
    strne r4, [r0]
    b L_00383124
L_003831b0
    ldr r3, [r8, #164]
    cmp r3, #0
    beq L_003831e0
    add r1, r8, #168
    ldr r0, [r8, #160]
    ldm r1, {r1, r2}
    blx r3
    cmp r0, #0
    strhne sl, [r8, #138]
    mvneq r0, #0
    strne sl, [r8, #164]
    beq L_0038320c
L_003831e0
    ldrb r0, [r8, #153]
    cmp r0, #0
    beq L_003831fc
    ldrh r0, [r8, #136]
    cmp r0, #0
    moveq r0, #12
    beq L_0038320c
L_003831fc
    mov r0, r8
    strb fp, [r8, #153]
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    b func_00362a58
L_0038320c
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}
    DCD 0x6f6d5f67
    DCD 0x00006564
    DCD 0x005c504c
}
}
