// NetAppLib::UI::NetAppPokeparaUtility slot +0x4 (deleting destructor).
//
// Retail span 0x00475764 (188 bytes, ends with the vtable/element literals).
extern "C"
{
__asm void _ZN9NetAppLib2UI21NetAppPokeparaUtility7vfunc_1Ev()
{
    IMPORT func_004755ac
    IMPORT __aeabi_vec_dtor
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, =0x0064df80
    str r0, [r5]
    mov r0, r5
    bl func_004755ac
    cmp r0, #0
    bne |L475798|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L475798|
    ldr r1, =0x00474714
    mov r3, #4
    mov r2, #0x6c
    add r0, r5, #0x4c
    blx __aeabi_vec_dtor
    ldr r1, =0x0064dfb0
    mov r3, #2
    mov r2, #12
    str r1, [r5, #0x30]
    ldr r1, =0x00475944
    add r0, r5, #0x34
    blx __aeabi_vec_dtor
    ldr r0, [r5, #0x1c]
    mov r6, #0
    add r4, r5, #0x18
    cmp r0, #0
    beq |L4757e4|
    bl _ZdaPv
    str r6, [r4, #4]
|L4757e4|
    ldr r0, [r4]
    cmp r0, #0
    beq |L4757f8|
    bl _ZdlPv
    str r6, [r4]
|L4757f8|
    str r6, [r4, #8]
    str r6, [r4, #0xc]
    mov r0, r5
    str r6, [r4, #0x10]
    pop {r4, r5, r6, lr}
    b _ZdlPv
}
}
