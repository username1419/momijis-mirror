// poke_3d::model::BaseModel::SetDrawCheckListener @ 0x0042a5bc (20-byte retail span,
// 0x0042a5bc..0x0042a5d0).
// Forwards the draw-check listener to the node owned at +0x04 when one has been
// created; the call is retail's tail branch, so the slot returns the node's result.
//
// Image symbol: _ZN7poke_3d5model9BaseModel20SetDrawCheckListenerEv
#include <poke_3d/model/BaseModel.h>

// The node at +0x04, still an unnamed stub (0x00332bf4): it is the same object
// ~BaseModel releases through its vtable slot +0x04, and no caller names its type.
extern "C" void func_00332bf4(void* pNode);

void poke_3d::model::BaseModel::SetDrawCheckListener()
{
    if (m_pNode04 != NULL)
        func_00332bf4(m_pNode04);
}
