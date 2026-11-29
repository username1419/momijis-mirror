#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDFACIALANIMEMOUTH_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDFACIALANIMEMOUTH_H

#include <nn/types.h>
#include <Field/MoveModel/FieldFacialAnimeBase.h>

// Field::MoveModel::FieldFacialAnimeMouth (typeinfo 0x006269ec, vtable
// 0x0064a598) : Field::MoveModel::FieldFacialAnimeBase. Plays the mouth
// keyframe list on the talk model stored at +0x114.
//   +0x00 ~FieldFacialAnimeMouth (complete)   0x003b1708  empty
//   +0x04 ~FieldFacialAnimeMouth (deleting)   0x003b1704  b operator delete
//   +0x08..+0x1c  FieldFacialAnimeBase's      0x003ae4b0 .. 0x003ae648
//   +0x20 vfunc_8  (set model, stop playback) 0x003b145c
//   +0x24 vfunc_9  (per-frame update)         0x004204a4
//   +0x28 GetTalkState (get talk state)           0x003b15a8
//   +0x2c vfunc_11 (set talking)              0x003b150c
//   +0x30 vfunc_12 (play expression)          0x003b14a4
//   +0x34 vfunc_13 (reset)                    0x003b1470
namespace Field
{
    namespace MoveModel
    {
        class FieldFacialAnimeMouth : public FieldFacialAnimeBase
        {
        public:
            virtual ~FieldFacialAnimeMouth();      // +0x0 complete, +0x4 deleting
            virtual s32 GetTalkState();                // +0x28 get talk state
            s8 m_talking118;                       // 0x118 0 = not talking
            u8 m_unk119[3];                       // 0x119
            u32 m_unk11c;                         // 0x11c
            u32 m_unk120;                         // 0x120
            u32 m_unk124;                         // 0x124
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDFACIALANIMEMOUTH_H
