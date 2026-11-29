#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDEKAIRIKY_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDEKAIRIKY_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeRideKairiky (typeinfo 0x00626a30, vtable 0x0064a744)
// : Field::MoveModel::FieldMoveCodePlayer (no data members of its own).
// Riding move code for Kairiky (the player is carried by the Pokemon).
//   +0x00 ~FieldMoveCodeRideKairiky (complete)  0x003b4fec  b FieldMoveCodePlayer::~ (0x003ae48c)
//   +0x04 ~FieldMoveCodeRideKairiky (deleting)  0x003b4fdc  base dtor inlined + operator delete
//   +0x08 ResetMoveCodeWork                               0x004bb8e8  base + work+0x4 = 0xe
//   +0x0c..+0x18, +0x20, +0x2c, +0x30          OnUnresolved (shared panic stub 0x00548bd4)
//   +0x1c vfunc_7                               inherited from FieldMoveCodeNpc (0x004bb4ec)
//   +0x24 OnUnresolved                               0x004bb8e4  empty
//   +0x28 GetMoveCodeId                              0x004bb900  returns the move code id 0xe
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeRideKairiky
        {
        public:
            enum { kMoveCodeId = 0xe };
            virtual ~FieldMoveCodeRideKairiky();    // +0x0 complete, +0x4 deleting
            virtual void ResetMoveCodeWork(void* pWork);      // +0x8
            virtual void OnUnresolved();                 // +0x24 empty
            virtual s32 GetMoveCodeId();                 // +0x28 returns kMoveCodeId
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDEKAIRIKY_H
