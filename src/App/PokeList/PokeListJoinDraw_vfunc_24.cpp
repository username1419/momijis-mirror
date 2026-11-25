// App::PokeList::PokeListJoinDraw vtable slot 0x60: draws +0xa4 and, when +0xc8 is set,
// forwards to the shared tail at 0x002df970.
extern "C"
{
__asm void _ZN3App8PokeList16PokeListJoinDraw8DrawListEi()
{
    IMPORT func_004a8ba4
    IMPORT func_00318c54
    IMPORT func_002df970
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #164]
    sub sp, sp, #12
    mov r5, r1
    bl func_004a8ba4
    mov r1, #128
    mov r2, #0
    stm sp, {r1, r2}
    ldr r1, [r4, #144]
    ldr r3, [r4, #156]
    mov r2, r5
    bl func_00318c54
    ldr r0, [r4, #200]
    cmp r0, #0
    beq L_002e9208
    add sp, sp, #12
    mov r1, r5
    pop {r4, r5, lr}
    b func_002df970
L_002e9208
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
