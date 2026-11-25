// App::PokeList::PokeListWazaSodateyaDraw vtable slot 0x68: per-button selection sound setup
// (layout mode 5 only; select-SE table at 0x0061cf1c, sound id 0x00050019).
extern "C"
{
__asm void _ZN3App8PokeList24PokeListWazaSodateyaDraw12SetupButtonsEPN3app4tool13ButtonManagerE()
{
    IMPORT func_002f3468
    IMPORT func_002f3288
    cmp r1, #0
    bxeq lr
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r6, r1
    mov r5, r0
    sub sp, sp, #68
    mov r2, #0
    mov r1, #8
    mov r0, r6
    bl func_002f3468
    mov r2, #0
    mov r1, #9
    mov r0, r6
    bl func_002f3468
    mov r2, #0
    mov r1, #6
    mov r0, r6
    bl func_002f3468
    ldr r0, [r5, #168]
    ldrb r0, [r0, #40]
    cmp r0, #5
    bne L_002ebc2c
    ldr r2, [pc, #140]
    add r7, sp, #52
    ldr r3, [r2, #16]
    ldr r4, [r2, #12]
    ldr ip, [r2, #8]
    ldrd r0, [r2, #20]
    ldr r2, [r2, #28]
    str r3, [sp, #48]
    str r4, [sp, #44]
    str ip, [sp, #40]
    stm r7, {r0, r1, r2}
    ldr r0, [r5, #168]
    add r0, r0, #44
    ldm r0, {r1, r2, r3, r4, r7, r8, r9, ip}
    stm sp, {r1, r2, r3, r4, r7, r8, r9, ip}
    mov r4, #0
    ldr r0, [r0, #32]
    str r0, [sp, #32]
    ldrb r0, [r5, #161]
    cmp r0, #0
    bls L_002ebc2c
    ldr r9, [pc, #60]
    mov r7, sp
    add r8, sp, #40
L_002ebc00
    ldrb r0, [r7, r4]
    cmp r0, #1
    beq L_002ebc1c
    ldr r1, [r8, r4, lsl #2]
    mov r2, r9
    mov r0, r6
    bl func_002f3288
L_002ebc1c
    ldrb r0, [r5, #161]
    add r4, r4, #1
    cmp r0, r4
    bhi L_002ebc00
L_002ebc2c
    add sp, sp, #68
    pop {r4, r5, r6, r7, r8, r9, pc}
    DCD 0x0061cf1c
    DCD 0x00050019
}
}
