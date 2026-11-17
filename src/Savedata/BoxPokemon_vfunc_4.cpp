// Savedata::BoxPokemon::vfunc_4 @ 0x0044b968 (180-byte retail span,
// 0x0044b968..0x0044ba1c; the stride constant ends the span).
// Slot +0x10, the save writer: builds a temporary record serialiser through
// func_004d1b9c / func_00326044, walks the 32 boxes of 30 records (box base at
// this + 4, advancing by 0x1b3 * 16 = 6960 bytes, record stride 6960 / 30 = 232)
// and serialises each one through func_004ae79c, then releases the serialiser
// through its slot +0x8.
//
// Image symbol: _ZN8Savedata10BoxPokemon7vfunc_4Ev
//
// Embedded asm: the pin spells the slot with no parameter list
// (`...vfunc_4Ev`) while retail reads r1 as the heap the serialiser is created
// on. A C++ definition needs `vfunc_4(void*)` - the declaration the class header
// already carries - which mangles as `...vfunc_4EPv` and would break the scatter
// pin. The C++ shape is above the signature.
extern "C"
{
// C++ shape: create the serialiser on pHeap, serialise every record of every
// box into the payload, then run the serialiser's slot +0x8.
__asm void _ZN8Savedata10BoxPokemon7vfunc_4Ev()
{
    IMPORT func_00326044
    IMPORT func_004ae79c
    IMPORT func_004d1b9c
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r7, r0
    mov r4, r1
    mov r2, #1
    mov r0, #16
    bl func_004d1b9c
    cmp r0, #0
    moveq r8, #0
    beq |L0044b9ac|
    mov r1, #0
    mov r2, r1
    mov r3, r1
    stm sp, {r1, r2}
    mov r1, r4
    bl func_00326044
    mov r8, r0
|L0044b9ac|
    mov r6, #0
|L0044b9b0|
    ldr r0, [pc, #96]
    mov r4, #0
    mul r0, r6, r0
    add r5, r7, r0, lsl #4
|L0044b9c0|
    add r0, r4, r4, lsl #1
    rsb r0, r0, r4, lsl #5
    add r0, r5, r0, lsl #3
    add r1, r0, #4
    mov r0, r8
    bl func_004ae79c
    add r4, r4, #1
    cmp r4, #30
    bcc |L0044b9c0|
    add r6, r6, #1
    cmp r6, #32
    bcc |L0044b9b0|
    cmp r8, #0
    beq |L0044ba10|
    ldr r0, [r8]
    ldr r1, [r0, #8]
    add sp, sp, #8
    mov r0, r8
    pop {r4, r5, r6, r7, r8, lr}
    bx r1
|L0044ba10|
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x000001b3
}
}
