// gfl2::ui::CTR_Gyroscope::vfunc_15 -- vtable slot 0x3c.
//
// normalises the mode argument to 0/1/2 (unknown values are passed through
// the `r2` argument as 0) and hands it to FUN_00177970.
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope8vfunc_15Ev()
{
    IMPORT func_00177970
    push {r3, r4, r5, lr}
    mov r4, r0
    mov r0, #1
    cmp r1, #0
    strb r0, [sp]
    moveq r0, #0
    beq L_0034dbdc
    cmp r1, #1
    beq L_0034dbcc
    cmp r1, #2
    moveq r0, #2
    beq L_0034dbdc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0034dbcc
    ldr r0, [r4, #4]
    mov r1, sp
    bl func_00177970
    pop {r3, r4, r5, pc}
L_0034dbdc
    strb r0, [sp]
    b L_0034dbcc
}
}
