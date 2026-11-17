// PokeTool::PokeModel::~PokeModel (complete) @ 0x0044a314 (60-byte retail span,
// 0x0044a314..0x0044a350; the two pool words end the span).
// Complete destructor: stores the class vptr 0x0064cf88, destroys the six
// embedded objects at +0x1254 (element size 4, per-element destructor
// 0x003496ac through __aeabi_vec_dtor) and tail-branches to
// poke_3d::model::PokemonModel::~PokemonModel, which runs the BaseModel chain.
//
// Image symbol: _ZN8PokeTool9PokeModelD1Ev
//
// Embedded asm: the vptr store is a fixed literal of the raw data tail and C++
// would reference _ZTV<PokeModel>, which has no scatter region; the array
// destruction also passes the element destructor's address to __aeabi_vec_dtor
// rather than letting the compiler pick it. The C++ shape is above the
// signature.
extern "C"
{
// C++ shape: store the class vptr, destroy m_aUnknown1254[6], then run the
// inherited PokemonModel destructor.
__asm void _ZN8PokeTool9PokeModelD1Ev()
{
    IMPORT _ZN7poke_3d5model12PokemonModelD1Ev
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #36]
    ldr r1, [pc, #36]
    mov r3, #6
    str r0, [r4]
    add r0, r4, #4096
    mov r2, #4
    add r0, r0, #596
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, lr}
    b _ZN7poke_3d5model12PokemonModelD1Ev
    DCD 0x0064cf88
    DCD 0x003496ac
}
}
