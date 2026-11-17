// gfl2::lyt::DrawingLytWkManager: complete-object destructor; joins each of the two drawing workers
// (sleep 30 ms first while it is still busy) and frees its work buffer at +0x14
//
// Retail span 0x0035911c..0x003591a4 (136 bytes).
extern "C"
{
__asm void _ZN4gfl23lyt19DrawingLytWkManagerD1Ev()
{
    IMPORT _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    IMPORT _ZdaPv
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, [pc, #112]
    mov r7, r4
    str r0, [r6]
L_00359134
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #12]
    cmp r0, #0
    beq L_00359190
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #30
L_00359160
    nop
    bl _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    ldr r0, [r5, #20]
    cmp r0, #0
    beq L_0035917c
L_00359170
    nop
    bl _ZdaPv
    str r7, [r5, #20]
L_0035917c
    add r4, r4, #1
    cmp r4, #2
    bcc L_00359134
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}
L_00359190
    ldr r0, [r5, #20]
    cmp r0, #0
    beq L_0035917c
    b L_00359170
    DCD 0x0064901c
}
}
