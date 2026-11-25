// PokeTool::PersonalSort IOriginalData (+0x10c4) vtable slot 3: vfunc_15 with
// `this` adjusted by -0x10c4.
//
// Retail span 0x004ce0e0 (88 bytes).
extern "C"
{
__asm void _ZThn4292_N8PokeTool12PersonalSort15GetFormNo_ThunkEj()
{
    IMPORT func_004ab3ac
    sub r0, r0, #4096
    sub r0, r0, #196
    add r2, r0, #4096
    push {r4, lr}
    ldrb r3, [r2, #233]
    cmp r3, #1
    ldreq r0, [r2, #204]
    ldrbeq r0, [r0, r1]
    beq |L004ce134|
    ldr r3, [r2, #228]
    tst r3, #1
    ldreq r2, [r2, #224]
    add r0, r0, r3, asr #1
    beq |L004ce124|
    ldr r3, [r0]
    ldr r2, [r2, #224]
    ldr r2, [r3, r2]
|L004ce124|
    nop
    blx r2
    pop {r4, lr}
    b func_004ab3ac
|L004ce134|
    pop {r4, pc}
}
}
