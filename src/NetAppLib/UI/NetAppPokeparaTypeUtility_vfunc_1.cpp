// NetAppLib::UI::NetAppPokeparaTypeUtility slot +0x4 (deleting destructor).
//
// Retail span 0x00475b64 (52 bytes, ends with the vtable/element-dtor literals).
extern "C"
{
__asm void _ZN9NetAppLib2UI25NetAppPokeparaTypeUtility7vfunc_1Ev()
{
    IMPORT __aeabi_vec_dtor
    IMPORT _ZdlPv
    ldr r1, =0x0064dfb0
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #4
    ldr r1, =0x00475944
    mov r3, #2
    mov r2, #12
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
}
}
