// gfl2::ui::CTR_Accelerometer vtable slot 0x20: mirror image of vfunc_6 --
// reads the period from virtual slot 0x1c (vfunc_7) and stores it in the low
// half of the state word while clamping the new interval into the high half.
//
// Retail span 0x0034e974..0x0034e9c0 (76 bytes, 4 of them the bound literal).
extern "C"
{
__asm void _ZN4gfl22ui17CTR_Accelerometer7SetGainEi()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #0x1c]
    mov r0, r4
    blx r1
    mov r1, r0
    ldr r0, [pc, #32]
    cmp r5, #0
    movlt r5, #0
    ldrsh r2, [r0]
    cmp r2, r5
    ldrshlt r5, [r0]
    ldr r0, [r4, #4]
    strh r1, [r0, #4]
    strh r5, [r0, #6]
    pop {r4, r5, r6, pc}
    DCD 0x005bb420
}
}
