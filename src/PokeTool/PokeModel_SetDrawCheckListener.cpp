// PokeTool::PokeModel::SetDrawCheckListener @ 0x004493c8 (retail span
// 0x004493c8..0x0044941c, 84 bytes).
// Primary vtable slot +0x10: forwards the caller's argument to the inherited
// poke_3d::model::BaseModel slot and to slot +0x10 of the two extra models at
// +0x129c and +0x128c. The two models are optional, so each call is guarded.
//
// Image symbol: _ZN8PokeTool9PokeModel7SetDrawCheckListenerEv
//
// The pin takes no argument although retail reads r1 and re-passes it, so the
// body is defined with C linkage and retail's argument list; a C++ member
// definition would mangle ...vfunc_4EPv, the header's `vfunc_4(void*)`.
//
// C++ equivalent:
//   void PokeModel::SetDrawCheckListener(void* pArg)
//   {
//       poke_3d::model::BaseModel::SetDrawCheckListener(pArg);
//       if (m_pModel129c) m_pModel129c->vfunc_4(pArg);   // slot +0x10
//       if (m_pModel128c) m_pModel128c->vfunc_4(pArg);
//   }

#include <nn/types.h>

#include <PokeTool/PokeModel.h>

extern "C" void _ZN7poke_3d5model9BaseModel20SetDrawCheckListenerEv(void* pThis, void* pArg);

// The two extra models are opaque here (only the slot the body calls is known),
// so the call goes through the vtable word retail reads.
typedef void (*Vfunc4Fn)(void* pThis, void* pArg);

extern "C" void _ZN8PokeTool9PokeModel7SetDrawCheckListenerEv(void* pThis, void* pArg)
{
    _ZN7poke_3d5model9BaseModel20SetDrawCheckListenerEv(pThis, pArg);

    u8* pBase129c = (u8*)pThis + 0x1000;
    void* pModel = *(void**)(pBase129c + 0x29c);
    if (pModel != NULL)
    {
        void** pVtbl = *(void***)pModel;
        ((Vfunc4Fn)pVtbl[4])(pModel, pArg);
    }

    pModel = *(void**)(pBase129c + 0x28c);
    if (pModel != NULL)
    {
        void** pVtbl = *(void***)pModel;
        ((Vfunc4Fn)pVtbl[4])(pModel, pArg);
    }
}
