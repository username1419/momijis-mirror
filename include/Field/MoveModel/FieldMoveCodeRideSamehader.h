#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDESAMEHADER_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDESAMEHADER_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeRideSamehader (typeinfo 0x00626a9c, vtable 0x0064a9d0)
// : Field::MoveModel::FieldMoveCodePlayer (no data members of its own).
// Riding move code for Samehader (the player rides the Pokemon).
//   +0x00 ~FieldMoveCodeRideSamehader (complete)  0x003b6308  b FieldMoveCodePlayer::~ (0x003ae48c)
//   +0x04 ~FieldMoveCodeRideSamehader (deleting)  0x003b62f8  base dtor inlined + operator delete
//   +0x08 ResetMoveCodeWork                                 0x004bbbc0  base + work+0x4 = 6, copies 32 rotation quats
//   +0x0c vfunc_3                                 OnUnresolved (panic)
//   +0x10 vfunc_4                                 OnUnresolved
//   +0x14 vfunc_5                                 OnUnresolved
//   +0x18 vfunc_6                                 OnUnresolved
//   +0x1c vfunc_7                                 FieldMoveCodeBase (inherited)
//   +0x20 vfunc_8                                 OnUnresolved
//   +0x24 OnUnresolved                                 0x004bbbbc  empty
//   +0x28 GetMoveCodeId                                0x004bbc30  returns 6
//   +0x2c, +0x30                                  OnUnresolved
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeRideSamehader
        {
        public:
            enum { kMoveCodeId = 6 };
            virtual ~FieldMoveCodeRideSamehader();   // +0x0 complete, +0x4 deleting
            virtual void ResetMoveCodeWork(void* pWork);       // +0x8
            virtual void OnUnresolved();                  // +0x24 empty
            virtual s32 GetMoveCodeId();                  // +0x28 returns kMoveCodeId
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDESAMEHADER_H
