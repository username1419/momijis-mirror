// NetAppLib::Util::NetAppPokemonValidationUtility::vfunc_4 @ 0x00479990
// (60-byte retail span, 0x00479990..0x004799cc; the last word is the vtable pool
// literal).
// Publishes the base vptr and releases the helper object at +0x8: the helper is
// asked to tear itself down through its vtable slot +0x10, and the manager's
// pointer to it is cleared.
//
// Image symbol: _ZN9NetAppLib4Util30NetAppPokemonValidationUtility7vfunc_4Ev
//
// C++ equivalent: `m_pHelper = NULL;` after `pHelper->Release()`, with the vptr
// store in front of both.
//
// Lane: asm. The vptr store uses retail's fixed literal 0x0064e0d4 where C++
// emits a `_ZTV<class>` reference, which has no region in the scatter
// (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN9NetAppLib4Util30NetAppPokemonValidationUtility7vfunc_4Ev()
{

    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, =0x0064e0d4
    cmp r0, #0
    str r1, [r4]
    beq |L4799c0|
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    mov r0, #0
    str r0, [r4, #8]
|L4799c0|
    mov r0, r4
    pop {r4, pc}
}
}
