// poke_3d::model::DressUpModelResourceUnit::~DressUpModelResourceUnit @ 0x00426d3c
// (52-byte retail span, 0x00426d3c..0x00426d70).
// Deleting destructor: runs the base resource unit's complete destructor and then
// frees this. The span continues past the return with the unit's trivial
// constructor (seven zero stores), which Ghidra never split into its own function.
//
// Image symbol: _ZN7poke_3d5model24DressUpModelResourceUnitD0Ev
//
// Lane: asm-unsplit. The span carries a second, uncatalogued function after the
// destructor's `b operator delete`, so no compiled section can fill it: the
// destructor alone is 16 bytes.
//
// C++ shape: `BaseModelResourceUnit::~BaseModelResourceUnit(); operator delete(this);`
// followed by the constructor's member clears.
extern "C"
{
__asm void _ZN7poke_3d5model24DressUpModelResourceUnitD0Ev()
{
    IMPORT func_00301810
    IMPORT _ZN7poke_3d5model21BaseModelResourceUnitD1Ev
    push {r4, lr}
    bl _ZN7poke_3d5model21BaseModelResourceUnitD1Ev
    pop {r4, lr}
    b func_00301810
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    strb r1, [r0, #24]
    bx lr
}
}
