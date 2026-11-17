// PokeTool::PokeModel::~PokeModel @ 0x0044a2d4 (retail span 0x0044a2d4..0x0044a314, 64 bytes).
// The deleting destructor: it installs the PokeModel vptr (0x0064cf88), destroys
// the six-element model array at +0x1254, runs the inherited
// poke_3d::model::PokemonModel teardown and frees the object.
//
// Image symbol: _ZN8PokeTool9PokeModelD0Ev
//
// Lane: asm. A deleting destructor cannot be written in C++: `~PokeModel()`
// emits both D1 and D0 while retail pins them as separate TUs (D1 is 0x0044a314),
// and the body stores the vptr literal 0x0064cf88, which C++ can only spell as
// the `_ZTVN8PokeTool9PokeModelE` reference. The array teardown is a direct
// `__aeabi_vec_dtor` call with retail's own element count and destructor pair,
// not the `delete[]` lowering (notes/source_style.md §6).
extern "C"
{
__asm void _ZN8PokeTool9PokeModelD0Ev()
{
    IMPORT _ZN7poke_3d5model12PokemonModelD1Ev
    IMPORT _ZdlPv
    IMPORT __aeabi_vec_dtor
    ldr r1, [pc, #48]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    add r0, r0, #4096
    ldr r1, [pc, #32]
    mov r3, #6
    mov r2, #4
    add r0, r0, #596
    blx __aeabi_vec_dtor
    mov r0, r4
    bl _ZN7poke_3d5model12PokemonModelD1Ev
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064cf88
    DCD 0x003496ac
}
}
