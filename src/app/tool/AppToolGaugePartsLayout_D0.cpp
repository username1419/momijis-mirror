// app::tool::AppToolGaugePartsLayout deleting destructor (vtable slot 1).
//
// C++ equivalent: same body as the complete-object destructor, then
// `operator delete(this)`.
//
// Retail span 0x003052a0..0x003052e8 (72 bytes, 1 pool word at 0x003052e4).
extern "C"
{
__asm void _ZN3app4tool23AppToolGaugePartsLayoutD0Ev()
{
    IMPORT func_00301810
    IMPORT func_00319178
    push {r4, lr}
    mov r4, r0
    ldr r1, =0x00646ef0
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq L_003052c8
    bl func_00301810
    mov r0, #0
    str r0, [r4, #24]
L_003052c8
    ldr r2, [r4, #16]
    mov r3, #0
    ldrd r0, [r4, #4]
    bl func_00319178
    mov r0, r4
    pop {r4, lr}
    b func_00301810
}
}
