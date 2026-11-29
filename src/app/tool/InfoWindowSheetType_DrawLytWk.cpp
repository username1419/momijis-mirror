// app::tool::InfoWindowSheetType::DrawLytWk (vtable slot 0x6c).
//
// Retail span 0x003029e4..0x00302a40 (92 bytes).
extern "C"
{
__asm void _ZN3app4tool19InfoWindowSheetType9DrawLytWkEiii()
{
    IMPORT func_00318c54
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    mov r7, r1
    ldr r0, [r0]
    sub sp, sp, #12
    mov r5, r2
    mov r6, r3
    ldr r1, [r0, #92]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_00302a38
    mov r0, r4
    ldr r0, [r0, #96]
    cmp r0, #0
    beq L_00302a38
    stm sp, {r5, r6}
    ldr r1, [r4, #132]
    mov r3, #0
    mov r2, r7
    bl func_00318c54
L_00302a38
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}
}
}
