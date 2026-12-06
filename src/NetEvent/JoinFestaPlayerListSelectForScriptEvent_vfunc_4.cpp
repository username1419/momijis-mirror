// NetEvent::JoinFestaPlayerListSelectForScript::JoinFestaPlayerListSelectForScriptEvent
// slot +0x10 (vfunc_4): the event's per-frame state machine (states 0..4:
// wait for the player selection, fade out, build the battle-tree party, fade
// in, tear the party down). Ghidra decompilation of the retail body is in the
// report; the literal words at 0x43a8xx are all plain code/data constants.
//
// Retail span 0x0043a6b8 (564 bytes).
extern "C"
{
__asm void _ZN8NetEvent34JoinFestaPlayerListSelectForScript39JoinFestaPlayerListSelectForScriptEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0035fe70
    IMPORT func_004b78e4
    IMPORT func_004c83d8
    IMPORT func_0035f1ac
    IMPORT func_00484ae4
    IMPORT func_0035f81c
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_0015ea3c
    IMPORT func_0015ed04
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_004385b4
    IMPORT func_0035fa8c
    IMPORT __aeabi_memclr4
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r4, r1
    bl func_0035fe70
    mov r8, r0
    ldr r0, [r5, #8]
    add r6, r5, #1024
    mov r7, #0
    cmp r0, #0
    add r6, r6, #472
    beq L_0043a70c
    cmp r0, #1
    mov r9, #0
    beq L_0043a7d4
    cmp r0, #2
    beq L_0043a86c
    cmp r0, #3
    movne r7, #1
    beq L_0043a88c
L_0043a704
    mov r0, r7
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
L_0043a70c
    ldr r1, [r5, #44]
    ldr r0, [r4, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    beq L_0043a75c
    ldr r0, [r5, #32]
    cmp r0, #2
    bne L_0043a704
    mov r0, r6
    bl func_004c83d8
    cmp r0, #0
    nop
    beq L_0043a704
    mov r1, #4
    mov r0, r8
    bl func_0035f1ac
    mov r0, #1
L_0043a754
    str r0, [r5, #8]
    b L_0043a704
L_0043a75c
    ldr r0, [r5, #40]
    ldrb r1, [r0, #4]
    cmp r1, #0
    beq L_0043a7c8
    ldr r1, [r5, #32]
    cmp r1, #2
    bne L_0043a7c8
    ldr r1, [r5, #1488]
    cmp r1, #0
    beq L_0043a7bc
    ldr r0, [r0]
    add r1, r5, #48
    bl func_00484ae4
    ldr r0, [r5, #1488]
    cmp r0, #2
    bcc L_0043a7ac
    ldr r0, [r5, #40]
    add r1, r5, #768
    ldr r0, [r0, #8]
    bl func_00484ae4
L_0043a7ac
    ldr r0, [r5, #1488]
    cmp r0, #0
    movne r0, #1
    bne L_0043a7c0
L_0043a7bc
    mov r0, #0
L_0043a7c0
    ldr r1, [r5, #40]
    strb r0, [r1, #4]
L_0043a7c8
    mov r0, #4
    mov r7, #1
    b L_0043a754
L_0043a7d4
    mov r1, #4
    mov r0, r8
    bl func_0035f81c
    cmp r0, #0
    nop
    beq L_0043a704
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r8, r0
    mov r1, r6
    add r0, r5, #2272
    bl func_0015ea3c
    cmp r0, #0
    nop
    beq L_0043a84c
    add r0, r5, #2272
    add r4, r5, #2048
    str r0, [r5, #2216]
    add r4, r4, #168
    mov r1, r6
    mov r0, r8
    bl func_0015ed04
    str r0, [r5, #2220]
    strb r9, [r5, #2268]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    mov r1, r4
    nop
    bl func_004385b4
L_0043a844
    mov r0, #2
    b L_0043a754
L_0043a84c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_0043a844
L_0043a86c
    mov r3, #2
    mov r2, #1
    mov r1, #4
    mov r0, r8
    bl func_0035fa8c
    mov r0, #3
    nop
    b L_0043a754
L_0043a88c
    mov r1, #4
    mov r0, r8
    bl func_0035f81c
    cmp r0, #0
    nop
    beq L_0043a704
    add r0, r5, #1024
    mov r1, #720
    add r0, r0, #472
    bl __aeabi_memclr4
    mov r4, #0
L_0043a8b8
    add r6, r5, r4, lsl #3
    ldr r0, [r6, #2220]
    cmp r0, #0
    beq L_0043a8d8
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r9, [r6, #2220]
L_0043a8d8
    add r4, r4, #1
    cmp r4, #6
    bcc L_0043a8b8
    str r9, [r5, #8]
    b L_0043a704
}
}
