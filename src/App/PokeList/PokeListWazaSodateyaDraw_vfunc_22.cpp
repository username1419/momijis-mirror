// App::PokeList::PokeListWazaSodateyaDraw vtable slot 0x58: end the poke-icon and item-icon tools.
extern "C"
{
__asm void _ZN3App8PokeList24PokeListWazaSodateyaDraw8vfunc_22Ev()
{
    IMPORT func_002f6e10
    IMPORT func_002f6218
    IMPORT func_002e004c
    IMPORT func_002e0024
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #164]
    cmp r0, #0
    beq L_002ebeb4
    ldr r0, [r0, #44]
    mov r6, r0
    ldr r0, [r4, #164]
    ldr r0, [r0, #48]
    cmp r6, #0
    mov r5, r0
    beq L_002ebe84
    mov r0, r6
    bl func_002f6e10
    cmp r0, #0
    beq L_002ebeb8
L_002ebe84
    cmp r5, #0
    beq L_002ebea0
    mov r0, r5
    bl func_002f6218
    cmp r0, #0
    nop
    beq L_002ebeb8
L_002ebea0
    ldr r0, [r4, #164]
    bl func_002e004c
    ldr r0, [r4, #164]
    nop
    bl func_002e0024
L_002ebeb4
    mov r0, #1
L_002ebeb8
    pop {r4, r5, r6, pc}
}
}
