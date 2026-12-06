// NetEvent::NBR::NBREvent @ 0x0043b964 (retail span 0x0043b964..0x0043bacc,
// 360 bytes).
// State machine of the narrow-band event, ticked once per frame: the state byte
// at +0x24 walks start, wait and update, the sub-state at +0x25 opens the request
// object at +0x28, reads the regulation flag through the block at +0xfc, and the
// +0x80 record is filled from the four tail records and handed to the field
// helper. A finished event answers true.
//
// Image symbol: _ZN8NetEvent3NBR8NBREvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: exact bytes only reachable from asm. The default arm of the outer switch
// carries armcc's `mov r0, r0` interworking barrier between the stacked argument
// setup and the final `mov r0, #1` (notes/asm_to_cpp.md, "`mov r0, r0` /
// fall-through bodies"), and the slot is pinned as taking no arguments while
// retail reads r1 as the GameManager.
extern "C"
{
__asm void _ZN8NetEvent3NBR8NBREvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00400c28
    IMPORT func_00432d38
    IMPORT func_00435224
    IMPORT func_004371a4
    IMPORT func_0043bacc
    IMPORT func_004902a8
    IMPORT func_004bf518
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    mov r0, r1
    ldrb r1, [r4, #36]
    sub sp, sp, #20
    mov r6, #2
    cmp r1, #0
    beq L_0043b9c0
    cmp r1, #1
    beq L_0043baa0
    cmp r1, #2
    beq L_0043bab8
    cmp r1, #3
    moveq r0, #1
    beq L_0043b9b8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #1
L_0043b9b8
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}
L_0043b9c0
    ldrb r1, [r4, #37]
    mov r5, r0
    mov r7, #1
    cmp r1, #0
    beq L_0043b9f0
    cmp r1, #1
    beq L_0043ba04
    cmp r1, #2
    beq L_0043ba30
    cmp r1, #3
    bne L_0043bac0
    b L_0043ba58
L_0043b9f0
    add r0, r4, #40
    bl func_00400c28
    strb r7, [r4, #36]
    nop
    b L_0043bac0
L_0043ba04
    mov r0, #0
    str r0, [sp]
    ldrb r0, [r4, #56]
    add r2, r4, #100
    mov r1, sp
    str r0, [sp, #4]
    mov r0, r5
    bl func_004371a4
    nop
    nop
    b L_0043ba50
L_0043ba30
    mov r1, #4
    add r0, r4, #252
    bl func_004902a8
    strb r0, [r4, #113]
    add r1, r4, #108
    mov r0, r5
    strb r7, [r4, #115]
    bl func_00432d38
L_0043ba50
    strb r6, [r4, #36]
    b L_0043bac0
L_0043ba58
    add r7, r4, #128
    add r0, r4, #180
    add r1, r4, #196
    add r2, r4, #212
    add r3, r4, #228
    stm r7, {r0, r1, r2, r3}
    add r0, r4, #252
    add r1, r4, #128
    str r0, [r4, #144]
    ldrb r0, [r4, #69]
    strb r0, [r4, #148]
    ldr r0, [r4, #72]
    str r0, [r4, #152]
    mov r0, r5
    bl func_00435224
    strb r6, [r4, #36]
    nop
    b L_0043bac0
L_0043baa0
    nop
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_0043bac0
    b L_0043ba50
L_0043bab8
    mov r0, r4
    bl func_0043bacc
L_0043bac0
    add sp, sp, #20
    mov r0, #0
    pop {r4, r5, r6, r7, pc}
}
}
