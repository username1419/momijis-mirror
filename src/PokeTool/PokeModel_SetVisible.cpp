// PokeTool::PokeModel::SetVisible @ 0x00446670 (retail span
// 0x00446670..0x004466ac, 60 bytes).
// Primary vtable slot +0x14: forwards the visibility flag to the inherited
// poke_3d::model::BaseModel::SetVisible and to slot +0x14 of the extra model at
// this + 0x129c.
//
// Image symbol: _ZN8PokeTool9PokeModel7SetVisibleEv
//
// The pin takes no argument although retail reads r1 and re-passes it, so the
// body is defined with C linkage and retail's argument list; a C++ member
// definition would mangle ...vfunc_5Eb, the header's `vfunc_5(bool)`. The
// argument is declared u32 because the image symbol of SetVisible takes the word
// unmasked and a bool parameter makes armcc narrow it.
//
// C++ equivalent:
//   void PokeModel::SetVisible(bool bVisible)
//   {
//       poke_3d::model::BaseModel::SetVisible(bVisible);
//       if (m_pModel129c) m_pModel129c->vfunc_5(bVisible);   // slot +0x14
//   }

#include <nn/types.h>

#include <PokeTool/PokeModel.h>

extern "C" void _ZN7poke_3d5model9BaseModel10SetVisibleEv(void* pThis, u32 bVisible);

// Opaque extra model: only slot +0x14 is called here.
typedef void (*Vfunc5Fn)(void* pThis, u32 bVisible);

extern "C" void _ZN8PokeTool9PokeModel7SetVisibleEv(void* pThis, u32 bVisible)
{
    _ZN7poke_3d5model9BaseModel10SetVisibleEv(pThis, bVisible);

    void* pModel = *(void**)((u8*)pThis + 0x129c);
    if (pModel != NULL)
    {
        void** pVtbl = *(void***)pModel;
        ((Vfunc5Fn)pVtbl[5])(pModel, bVisible);
    }
}
