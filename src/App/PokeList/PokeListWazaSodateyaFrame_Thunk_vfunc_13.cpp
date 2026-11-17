// App::PokeList::PokeListWazaSodateyaFrame listener slot 1 (this-0x18): copy of
// vfunc_13 written against the listener sub-object.
//
// C++ equivalent: non-virtual thunk body for vfunc_13
//
// Retail span 0x004cccb8..0x004ccd04 (76 bytes).
extern "C"
{
__asm void _ZThn24_N3App8PokeList25PokeListWazaSodateyaFrame8vfunc_13Ev()
{
    IMPORT func_004a8c5c
    IMPORT func_004a8d94
    IMPORT func_002e7f1c
    push {r4, r5, r6, lr}
    cmp r1, #2
    sub r4, r0, #0x18
    mov r5, r1
    bne L_4ccd00
    ldr r0, [r4, #0x40]
    mov r1, #2
    bl func_004a8c5c
    ldr r2, [r4, #0x40]
    mov r1, r0
    mov r0, r2
    bl func_004a8d94
    ldr r1, [r4, #0x30]
    strb r0, [r1, #0xe5]
    ldr r0, [r4, #0x68]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b func_002e7f1c
L_4ccd00
    pop {r4, r5, r6, pc}
}
}
