// NetAppLib::Util::NetAppPokemonValidationUtility::~NetAppPokemonValidationUtility
// @ 0x0047994c (retail span 0x0047994c..0x00479990, 68 bytes).
//
// Deleting destructor: republishes the vptr, destroys the helper at +0x8
// through its vtable slot +0x10, then releases the utility itself.
//
// Image symbol: _ZN9NetAppLib4Util30NetAppPokemonValidationUtility7vfunc_5Ev
//
// Lane: asm. The vptr store uses the fixed literal 0x0064e0d4 where C++ emits a
// `_ZTV` reference, and one `~NetAppPokemonValidationUtility()` definition makes
// armcc emit the D0/D1/D2 group, so the single deleting slot this class pins as
// vfunc_5 cannot be spelled in source (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN9NetAppLib4Util30NetAppPokemonValidationUtility7vfunc_5Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, =0x0064e0d4
    ldr r1, [r0, #8]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq |L479980|
    ldr r0, [r1]
    ldr r2, [r0, #16]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #8]
|L479980|
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
}
}
