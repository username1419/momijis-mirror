// app::tool::ButtonManager::MultipleProcessManager::vfunc_2 -- vtable slot 0x8.
// Pass 1 (only while an input is down) clears/updates every widget the same way
// SingleProcessManager does; pass 2 feeds every widget and keeps no state.
// Per widget +0x49 selects the handler: 0 -> FUN_002f4128, 1 -> FUN_002f467c /
// FUN_002f4920 (repeat) or FUN_002f4294, 2 -> FUN_002f44ec.
extern "C"
{
__asm void _ZN3app4tool13ButtonManager22MultipleProcessManager7ProcessEPN4gfl22ui10TouchPanelEPvb()
{
    IMPORT func_002f4128
    IMPORT func_002f4294
    IMPORT func_002f44ec
    IMPORT func_002f467c
    IMPORT func_002f4920
    IMPORT func_004b426c
    IMPORT func_004b4f94
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r5, r0
    mov r7, r3
    mov r9, r2
    mov r8, r1
    mov r0, r1
    bl func_004b426c
    cmp r0, #0
    mov fp, #0
    bne L_002f39cc
    mov r1, #0
    mov r0, r9
    bl func_004b4f94
    cmp r0, #0
    beq L_002f3a88
L_002f39cc
    ldr r0, [r5, #8]
    mov r4, #0
    ldr r0, [r0]
    cmp r0, #0
    bls L_002f3a88
L_002f39e0
    cmp r7, #0
    beq L_002f3a74
    ldr r0, [r5, #4]
    mov sl, #1
    ldr r6, [r0, r4, lsl #2]
    ldrb r0, [r6, #75]
    cmp r0, #0
    bne L_002f3a10
    strb fp, [r6, #76]
    strb fp, [r6, #77]
    strb fp, [r6, #78]
    strb fp, [r6, #79]
L_002f3a10
    ldrb r0, [r6, #73]
    cmp r0, #0
    beq L_002f3a40
    cmp r0, #1
    beq L_002f3a60
    cmp r0, #2
    beq L_002f3a40
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002f3a40
    mov r3, sl
    mov r2, r9
    mov r1, r8
    mov r0, r6
    bl func_002f44ec
    nop
    nop
    b L_002f3a74
L_002f3a60
    mov r3, sl
    mov r2, r9
    mov r1, r8
    mov r0, r6
    bl func_002f4294
L_002f3a74
    ldr r0, [r5, #8]
    add r4, r4, #1
    ldr r0, [r0]
    cmp r0, r4
    bhi L_002f39e0
L_002f3a88
    ldr r0, [r5, #8]
    mov r4, #0
    ldr r0, [r0]
    cmp r0, #0
    bls L_002f3b44
L_002f3a9c
    ldr r0, [r5, #4]
    mov sl, #0
    cmp r7, #0
    mov r2, sl
    ldr r6, [r0, r4, lsl #2]
    movne sl, r8
    movne r2, r9
    strb fp, [r6, #76]
    ldrb r0, [r6, #73]
    cmp r0, #0
    beq L_002f3aec
    cmp r0, #1
    beq L_002f3b04
    cmp r0, #2
    beq L_002f3b48
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002f3aec
    mov r1, sl
    mov r0, r6
    bl func_002f4128
    nop
    nop
    b L_002f3b30
L_002f3b04
    ldrb r0, [r6, #96]
    mov r1, sl
    cmp r0, #0
    mov r0, r6
    beq L_002f3b28
    bl func_002f4920
    nop
    nop
    b L_002f3b30
L_002f3b28
    nop
    bl func_002f467c
L_002f3b30
    ldr r0, [r5, #8]
    add r4, r4, #1
    ldr r0, [r0]
    cmp r0, r4
    bhi L_002f3a9c
L_002f3b44
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}
L_002f3b48
    mov r3, #1
    mov r1, sl
    mov r0, r6
    bl func_002f44ec
    nop
    nop
    b L_002f3aec
}
}
