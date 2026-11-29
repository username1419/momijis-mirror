// poke_3d::model::DressUpModel::ChangeAnimationById @ 0x004211b8 (168-byte retail span,
// 0x004211b8..0x00421260).
// Forwards an animation change to every child model that is already built and has
// an animation controller, giving child 0 its own bits value (2) instead of the
// caller's, and then runs the BaseModel slot for the dress-up model itself. Part
// of the animation change path; the head child drives the base animation.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel8ChangeAnimationByIdEjjjj
// (pin record respelled: was _ZN7poke_3d5model12DressUpModel8vfunc_13Ev)
//
// Ghidra names the slot ChangeAnimationById, and DressUpModel.h's slot map lists
// it at +0x34.
//
// The pinned symbol spells the slot with no parameters, so the C++ definition
// reads its four arguments from r1..r3 and the fourth stack word; the pin keeps
// its old spelling and the definition takes the real signature. A repin of
// 0x004211b8 to _ZN7poke_3d5model12DressUpModel8ChangeAnimationByIdEjjjj is recorded in
// .batches/batch_47.repin.
#include <poke_3d/model/DressUpModel.h>

extern "C" bool func_004c239c(poke_3d::model::BaseModel* pThis); // BaseModel::IsCreated() const
extern "C" bool func_004c203c(poke_3d::model::BaseModel* pThis); // BaseModel::HasAnimationController() const

// BaseModel's own animation-forwarding slot. The image pins it as
// _ZN7poke_3d5model9BaseModel19ChangeAnimationByIdEjjjj (func_0042a4a4) even though retail reads
// r1..r3 and a stack word, and that TU is not part of this batch, so the tail call
// is spelled with the pinned image symbol and retail's argument registers.
extern "C" void _ZN7poke_3d5model9BaseModel19ChangeAnimationByIdEjjjj(poke_3d::model::BaseModel* pThis, u32 animId, u32 blendFrame,
                                                       u32 animIndex, u32 bits);

namespace poke_3d
{
namespace model
{
    // Retail sends child 0 a fixed bits value of 2 (the head part has its own
    // animation blend), every other child the caller's value.
    void DressUpModel::ChangeAnimationById(u32 animId, u32 blendFrame, u32 animIndex, u32 bits)
    {
        for (u32 iChild = 0; iChild < CHILD_COUNT; iChild++)
        {
            BaseModel* pChild = &m_aChildren[iChild];
            u32 childBits = bits;
            if (iChild == 0)
            {
                childBits = 2;
            }
            if (func_004c239c(pChild) != 0 && func_004c203c(pChild) != 0)
            {
                pChild->ChangeAnimationById(animId, blendFrame, animIndex, childBits);
            }
        }
        _ZN7poke_3d5model9BaseModel19ChangeAnimationByIdEjjjj(this, animId, blendFrame, animIndex, bits);
    }
}
}
