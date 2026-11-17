// app::util::AppUtilFileControlState vtable slot 2 — Open(): only from state 5 or 0, and only
// when the sub-state at +0x1c is 0; sets sub-state 1 (+0x1c..0x1e = 1, 0, 0), runs
// FUN_00314744(this, 1) and returns 1. Any other combination returns 0.
extern "C"
{
__asm void _ZN3app4util23AppUtilFileControlState7vfunc_2Ev()
{
    IMPORT func_00314744
    push {r4, lr}
    ldrb r1, [r0, #31]
    cmp r1, #5
    cmpne r1, #0
    beq L_00314590
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    b L_0031459c
L_00314590
    ldrb r1, [r0, #28]
    cmp r1, #0
    beq L_003145a4
L_0031459c
    mov r0, #0
    pop {r4, pc}
L_003145a4
    mov r2, #1
    mov r1, #0
    strb r2, [r0, #28]
    strb r1, [r0, #29]
    strb r1, [r0, #30]
    mov r1, r2
    bl func_00314744
    mov r0, #1
    pop {r4, pc}
}
}
