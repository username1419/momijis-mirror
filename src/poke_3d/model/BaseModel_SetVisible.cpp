// poke_3d::model::BaseModel::SetVisible @ 0x00429bd0 (8-byte retail span,
// 0x00429bd0..0x00429bd8).
// Forwards the visibility call to the node BaseModel owns at +0x04, in tail
// position, so the slot returns the node's result. It is vtable slot +0x14
// (index 5) of BaseModel's table at 0x0064c498.
//
// Image symbol: _ZN7poke_3d5model9BaseModel10SetVisibleEv
//
// Lane: asm. The pin spells the slot with the name retail gave it, `SetVisibleEv`,
// while include/poke_3d/model/BaseModel.h declares +0x14 as `vfunc_5`: a C++
// definition of vfunc_5 mangles to a different symbol, and defining SetVisible
// needs the header slot respelled, which in turn would move
// poke_3d::model::PokemonModel::vfunc_5 out of +0x14 (PokemonModel.h maps that slot
// to this same symbol). The body is one load and a tail branch.
//
// C++ equivalent:
//   void poke_3d::model::BaseModel::SetVisible()
//   {
//       func_0032b9e4(m_pUnk04);   // 0x00332bf4, still unnamed: the +0x04 node
//   }
extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel10SetVisibleEv()
{
    IMPORT func_0032b9e4
    ldr r0, [r0, #4]
    b func_0032b9e4
}
}
