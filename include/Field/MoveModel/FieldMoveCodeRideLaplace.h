#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDELAPLACE_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDELAPLACE_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeRideLaplace (typeinfo 0x00626a3c, vtable 0x0064a780)
// : Field::MoveModel::FieldMoveCodePlayer (no data members of its own).
// Riding move code for Laplace (the player rides the Pokemon on water).
//   +0x00 ~FieldMoveCodeRideLaplace (complete)  0x003b5298  b FieldMoveCodePlayer::~ (0x003ae48c)
//   +0x04 ~FieldMoveCodeRideLaplace (deleting)  0x003b5288  base dtor inlined + operator delete
//   +0x08 ResetMoveCodeWork                               0x004bb90c  base + snapshot 0x20 rotations, work+0x4 = 0xf
//   +0x0c..+0x18, +0x20, +0x2c, +0x30          OnUnresolved (shared panic stub 0x00548bd4)
//   +0x1c vfunc_7                               inherited from FieldMoveCodeNpc (0x004bb4ec)
//   +0x24 OnUnresolved                               0x004bb908  empty
//   +0x28 GetMoveCodeId                              0x004bb97c  returns the move code id 0xf
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeRideLaplace
        {
        public:
            enum { kMoveCodeId = 0xf };
            virtual ~FieldMoveCodeRideLaplace();    // +0x0 complete, +0x4 deleting
            virtual void ResetMoveCodeWork(void* pWork);      // +0x8
            virtual void OnUnresolved();                 // +0x24 empty
            virtual s32 GetMoveCodeId();                 // +0x28 returns kMoveCodeId
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDELAPLACE_H
