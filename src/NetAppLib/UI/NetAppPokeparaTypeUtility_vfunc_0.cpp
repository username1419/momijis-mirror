// NetAppLib::UI::NetAppPokeparaTypeUtility slot +0x0: republish the vtable and
// destroy the 2 x 0xc byte icon array at +0x4.
//
// Retail span 0x00475b98 (52 bytes, ends with the vtable/element-dtor literals).
extern "C"
{
__asm void _ZN9NetAppLib2UI25NetAppPokeparaTypeUtility7vfunc_0Ev()
{
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x0064dfb0
    ldr r1, =0x00475944
    mov r3, #2
    str r0, [r4]
    mov r2, #12
    add r0, r4, #4
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, pc}
}
}
