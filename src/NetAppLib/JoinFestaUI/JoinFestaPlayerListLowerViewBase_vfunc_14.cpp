// NetAppLib::JoinFestaUI::JoinFestaPlayerListLowerViewBase slot +0x38: submit
// the view's pane and draw the menu cursor at +0xa4.
//
// Retail span 0x0046b68c (68 bytes).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase8vfunc_14Ev()
{
    IMPORT func_00318c54
    IMPORT func_00474238
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    ldr r0, [r0, #0x60]
    ldr r1, [r4, #0xa0]
    mov r3, #0
    mov r2, #0x80
    ldr r1, [r1, #0x2c]
    strd r2, [sp]
    mov r2, r5
    bl func_00318c54
    add sp, sp, #12
    mov r1, r5
    add r0, r4, #0xa4
    pop {r4, r5, lr}
    b func_00474238
}
}
