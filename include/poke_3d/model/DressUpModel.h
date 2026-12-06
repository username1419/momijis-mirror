#ifndef MOMIJIS_POKE_3D_MODEL_DRESSUPMODEL_H
#define MOMIJIS_POKE_3D_MODEL_DRESSUPMODEL_H

#include <poke_3d/model/CharaModel.h>

// poke_3d::model::DressUpModel (typeinfo 0x006276d4, vtable 0x0064c34c).
//
// Base class: poke_3d::model::CharaModel. A dress-up model owns 14 child
// BaseModels laid out as an array at +0x114, stride 0xd8 (the destructor runs
// __aeabi_vec_dtor over the array with element destructor 0x0042b304).
//
// Slot map (own slots only; +0x30 = 0x004c1dd0, +0x38 = 0x0042ac48 and
// +0x3c = 0x0042ad98 are poke_3d::model::BaseModel's, +0x68 = 0x00420910 is
// CharaModel::vfunc_26):
//   +0x00 ~DressUpModel        0x00421e7c  array dtor, then CharaModel::~CharaModel
//   +0x04 deleting variant     0x00421e44  same + operator delete
//   +0x08 Destroy              0x0042b01c  detach all 14 children, release the
//                                         shared BaseModel resources; falls
//                                         through into BaseModel::Destroy
//   +0x0c vfunc_3              0x004c07e8  any child still reporting slot +0xc?
//                                         else CharaModel::vfunc_3
//   +0x10 vfunc_4              0x0042a574  forward the draw-check listener
//   +0x14 SetVisible              0x00420b90  forward to every created child
//   +0x18 vfunc_6              0x004c0830  any created child with slot +0x18?
//   +0x1c vfunc_7              0x0042a1f4
//   +0x20 vfunc_8              0x00420d58
//   +0x24 vfunc_9              0x004214f0
//   +0x28 vfunc_10             0x0042abb0
//   +0x2c vfunc_11             0x00420c04
//   +0x34 ChangeAnimationById             0x004211b8  ChangeAnimationById
//   +0x40 .. +0x64             0x00420cb0 / 0x00420e1c / 0x00421260 / 0x00421354
//                              / 0x0042110c / 0x0042aae4 (+0x54 vfunc_21) / 0x004c2108
//                              / 0x0042ac88 / 0x004c21c8 / 0x00420be8 (+0x64 UpdateInterest,
//                              UpdateInterest)
//   +0x6c .. +0x78             0x004215b4 / 0x004214ac / 0x0042130c / 0x00420ee8
//
// Only the slots with a C++ body (or, for the slots that body calls, a signature)
// are declared; the rest are `extern "C"` __asm definitions under src/, so they
// need no declaration. The destructor is declared first because it is the key
// function: it is never defined from C++, so no TU emits
// _ZTVN7poke_3d5model12DressUpModelE.
namespace poke_3d
{
namespace model
{
    class DressUpModel : public CharaModel
    {
    public:
        // The dress-up set has one child model per costume part; the array bound
        // and the destructor's __aeabi_vec_dtor count are both 14.
        enum
        {
            CHILD_COUNT = 14
        };

        virtual ~DressUpModel();                                                       // +0x00 complete, +0x04 deleting
        virtual void SetVisible(s32 visible);                                          // +0x14 forward to every child
        virtual void SetMaterialAnimationFrame(s32 frame, u32 animIndex);               // +0x74 head child
        virtual void ChangeAnimationById(u32 animId, u32 blendFrame, u32 animIndex, u32 bits);     // +0x34
        virtual void UpdateInterest();                                                       // +0x64

    private:
        // +0xd8..+0x114. DressUpModel's own members; nothing about them is proven
        // yet, only that the child array starts at +0x114.
        u8 m_unkd8[0x3c];

        BaseModel m_aChildren[CHILD_COUNT]; // +0x114, stride sizeof(BaseModel) = 0xd8
    };

    typedef char __size_check_DressUpModel[(sizeof(DressUpModel) == 0xce4) ? 1 : -1];
}
}

#endif // MOMIJIS_POKE_3D_MODEL_DRESSUPMODEL_H
