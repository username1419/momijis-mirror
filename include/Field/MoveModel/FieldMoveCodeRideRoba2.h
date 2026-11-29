#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDEROBA2_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDEROBA2_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeRideRoba2 (typeinfo 0x00626a0c, vtable 0x0064a660)
// : Field::MoveModel::FieldMoveCodePlayer (no data members of its own).
// Riding move code for the second Roba (the player rides the Pokemon).
//   +0x00 ~FieldMoveCodeRideRoba2 (complete)  0x003ae488  empty (retail emits a lone nop)
//   +0x04 ~FieldMoveCodeRideRoba2 (deleting)  0x003b4d18  base dtor inlined + operator delete
//   +0x08 ResetMoveCodeWork                             0x003aea18  base + work+0x4 = 0xd
//   +0x0c..+0x18, +0x20, +0x2c, +0x30         OnUnresolved (shared panic stub 0x00548bd4)
//   +0x1c vfunc_7                             inherited from FieldMoveCodeNpc (0x004bb4ec)
//   +0x24 OnUnresolved                             0x004bb72c  empty
//   +0x28 GetMoveCodeId                            0x004bb730  returns the move code id 0xc
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeRideRoba2
        {
        public:
            enum { kMoveCodeId = 0xc };
            virtual ~FieldMoveCodeRideRoba2();      // +0x0 complete, +0x4 deleting
            virtual void ResetMoveCodeWork(void* pWork);      // +0x8
            virtual void OnUnresolved();                 // +0x24 empty
            virtual s32 GetMoveCodeId();                 // +0x28 returns kMoveCodeId
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDEROBA2_H
