// App::PokeList::PokeListSimpleDraw app::ui::UIInputListener slot 2 (non-virtual thunk to vfunc_28,
// listener at +0x80; jump table at 0x004c97c4).
extern "C"
{
__asm void _ZThn128_N3App8PokeList18PokeListSimpleDraw8vfunc_28Ev()
{
    IMPORT func_002df648
    IMPORT func_004a8d94
    IMPORT func_004a8f3c
    IMPORT func_002e7f1c
    push {r4, r5, r6, lr}
    sub r4, r0, #128
    ldr r0, [r0, #8]
    cmp r0, #0
    beq L_004c97f4
    cmp r1, #8
    ldrcc pc, [pc, r1, lsl #2]
    b L_004c9870
    DCD 0x004c97f8
    DCD 0x004c97f8
    DCD 0x004c97f8
    DCD 0x004c97f8
    DCD 0x004c97f8
    DCD 0x004c97f8
    DCD 0x004c9870
    DCD 0x004c97e4
L_004c97e4
    mov r1, #5
    mov r0, r4
    bl func_002e7f1c
    mov r0, #0
L_004c97f4
    pop {r4, r5, r6, pc}
L_004c97f8
    and r5, r1, #255
    ldr r0, [r4, #200]
    mov r1, r5
    bl func_002df648
    ldr r0, [r4, #168]
    nop
    ldrb r0, [r0, #40]
    cmp r0, #4
    mov r6, #0
    bne L_004c9848
    ldr r0, [r4, #168]
    mov r1, r5
    bl func_004a8d94
    ldr r2, [r4, #168]
    mov r1, r0
    mov r0, r2
    bl func_004a8f3c
    cmp r0, #0
    nop
    beq L_004c9870
L_004c9848
    ldr r0, [r4, #136]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #2
    blx r2
    mov r1, #2
    mov r0, r4
    bl func_002e7f1c
    mov r0, r6
    pop {r4, r5, r6, pc}
L_004c9870
    mov r0, #1
    pop {r4, r5, r6, pc}
}
}
