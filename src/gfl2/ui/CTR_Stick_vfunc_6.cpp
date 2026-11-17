// gfl2::ui::CTR_Stick slot 6: reports the stick's raw state triple as
// {x, y, 0, 0} while the drift-correction mode at +0x18 is 0/1/2, and all
// zero for any other mode.
//
// Retail span 0x004b5118..0x004b5158 (64 bytes).
extern "C"
{
__asm void _ZN4gfl22ui9CTR_Stick7vfunc_6Ev()
{
    push {r4, lr}
    ldr r0, [r0, #4]
    ldrb r0, [r0, #24]
    mov r0, r0
    cmp r0, #0
    cmpne r0, #1
    beq L_004b5154
    cmp r0, #2
    beq L_004b5154
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
L_004b5154
    pop {r4, pc}
}
}
