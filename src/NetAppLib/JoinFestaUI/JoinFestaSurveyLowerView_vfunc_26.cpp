// NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView slot +0x68: look up reply
// row `index` in the list at +0xe0 and draw its two text panes (0x30-sized
// records from the pane at *(+0xa0)+0x30).
//
// Retail span 0x00462b2c (204 bytes).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView18CallBack_ListWriteEPvP9PANE_DATAjj()
{
    IMPORT func_0047c770
    IMPORT func_003188d0
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r3
    mov r4, r0
    ldr r1, [r0, #0xe0]
    ldr r3, [sp, #24]
    mov r5, #0
    cmp r1, #0
    beq |L462bf4|
    ldr r0, [r1]
    ldr ip, [r1]
    mov r2, #0
    ldr r0, [r0, #4]
    cmp r0, ip
    beq |L462b84|
|L462b64|
    cmp r2, r3
    bne |L462b74|
    add r5, r0, #8
    b |L462b84|
|L462b74|
    ldr r0, [r0, #4]
    add r2, r2, #1
    cmp r0, ip
    bne |L462b64|
|L462b84|
    cmp r5, #0
    beq |L462bf4|
    mov r0, r4
    ldr r0, [r0, #0x60]
    mov r8, r0
    ldr r0, [r4, #0xa0]
    ldr r2, [r5]
    mov r1, #0x30
    ldr r7, [r0, #0x30]
    mov r0, r7
    bl func_0047c770
    ldr r1, [r4, #0xdc]
    mov r2, r0
    mov r0, r8
    ldr r1, [r1, r6, lsl #3]
    bl func_003188d0
    ldr r2, [r5, #4]
    mov r1, #0x30
    mov r0, r7
    bl func_0047c770
    ldr r1, [r4, #0xdc]
    mov r3, #4
    add r3, r3, r6, lsl #3
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r8
    pop {r4, r5, r6, r7, r8, lr}
    b func_003188d0
|L462bf4|
    pop {r4, r5, r6, r7, r8, pc}
}
}
