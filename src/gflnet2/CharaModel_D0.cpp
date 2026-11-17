// poke_3d::model::CharaModel::~CharaModel @ 0x00420b80 (retail span
// 0x00420b80..0x00420b90, 16 bytes).
// Deleting destructor: run the BaseModel destructor, then hand the object to
// operator delete.
//
// Image symbol: _ZN7poke_3d5model10CharaModelD0Ev
//
// Lane: asm, destructor. Only the D0 form is pinned at this address; one C++
// destructor definition emits the D0/D1 pair, and this file's earlier header
// carried the stale `...7vfunc_1Ev` spelling, which matched no pin at all.
//
// C++ equivalent: CharaModel::~CharaModel() {}

extern "C"
{
__asm void _ZN7poke_3d5model10CharaModelD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN7poke_3d5model9BaseModelD1Ev
    push	{r4, lr}
    bl _ZN7poke_3d5model9BaseModelD1Ev
    pop	{r4, lr}
    b _ZdlPv
}
}
