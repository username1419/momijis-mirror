// NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView slot +0x68: fill the
// record row `index` from the record found by the caller-supplied key -- level
// string, level number and the "Lv." label.
//
// Retail span 0x0046a724 (216 bytes).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView18CallBack_ListWriteEPvS2_jj()
{
    IMPORT func_0046a804
    IMPORT func_0047c770
    IMPORT func_003188d0
    IMPORT func_003181e8
    IMPORT func_00318ba0
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r4, r0
    ldr r5, [sp, #0x20]
    mov r6, r3
    ldr r0, [r0, #0x60]
    mov r8, r0
    mov r1, r5
    mov r0, r4
    bl func_0046a804
    ldr r1, [r4, #0xa0]
    movs r5, r0
    ldr r7, [r1, #0x30]
    beq |L46a7f4|
    ldr r2, [r5, #4]
    mov r1, #0x2f
    mov r0, r7
    bl func_0047c770
    ldr r1, [r4, #0xdc]
    add r6, r6, r6, lsl #1
    mov r2, r0
    mov r0, r8
    ldr r1, [r1, r6, lsl #2]
    bl func_003188d0
    mov r1, #1
    mov r0, #0
    strd r0, [sp]
    mov r1, r0
    ldr r2, [r5, #8]
    mov r3, #3
    mov r0, r8
    bl func_003181e8
    ldr r0, [r4, #0xdc]
    mov r1, #4
    add r1, r1, r6, lsl #2
    mov r2, #0x1b
    ldr r1, [r0, r1]
    mov r0, r8
    bl func_00318ba0
    mov r2, #0x4c
    mov r1, #0x2f
    mov r0, r7
    bl func_0047c770
    ldr r1, [r4, #0xdc]
    mov r3, #8
    add r3, r3, r6, lsl #2
    mov r2, r0
    ldr r1, [r1, r3]
    add sp, sp, #8
    mov r0, r8
    pop {r4, r5, r6, r7, r8, lr}
    b func_003188d0
|L46a7f4|
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}
}
}
