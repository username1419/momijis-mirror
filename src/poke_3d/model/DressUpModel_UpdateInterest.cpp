// poke_3d::model::DressUpModel::UpdateInterest @ 0x00420be8 (28-byte retail span,
// 0x00420be8..0x00420c04).
// Update pass of a dress-up model: it runs the BaseModel slot for the model itself
// and then re-applies the joint transform carried by its first child, which is how
// a dress-up part stays attached to the loaded model's skeleton. Runs on every
// update, after an animation change has moved the children.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel8UpdateInterestEv
//
// The slot is retail's UpdateInterest. The helper it tail-calls has no identity in
// the image (0x00420ef0, BaseModel joint copy of child `index` onto `pThis`), so it
// keeps its address.
#include <poke_3d/model/DressUpModel.h>

extern "C" void func_00420ef0(poke_3d::model::BaseModel* pThis, s32 index); // BaseModel joint copy, unnamed

namespace poke_3d
{
namespace model
{
    void DressUpModel::UpdateInterest()
    {
        BaseModel::UpdateInterest();
        func_00420ef0(this, 1);
    }
}
}
