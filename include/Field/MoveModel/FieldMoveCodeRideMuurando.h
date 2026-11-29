#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDEMUURANDO_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDEMUURANDO_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeRideMuurando (typeinfo 0x00626a84, vtable 0x0064a93c)
// : Field::MoveModel::FieldMoveCodePlayer (no data members of its own).
// Riding move code for Muurando (the player rides the Pokemon).
//   +0x00 ~FieldMoveCodeRideMuurando (complete)  0x003b6044  b FieldMoveCodePlayer::~ (0x003ae48c)
//   +0x04 ~FieldMoveCodeRideMuurando (deleting)  0x003b6034  base dtor inlined + operator delete
//   +0x08 ResetMoveCodeWork                                0x004bbb4c  base + work+0x4 = 0xc, extend work bytes
//   +0x0c vfunc_3                                OnUnresolved (panic)
//   +0x10 vfunc_4                                OnUnresolved
//   +0x14 vfunc_5                                OnUnresolved
//   +0x18 vfunc_6                                OnUnresolved
//   +0x1c vfunc_7                                FieldMoveCodeBase (inherited)
//   +0x20 vfunc_8                                OnUnresolved
//   +0x24 OnUnresolved                                0x004bbb48  empty
//   +0x28 GetMoveCodeId                               0x004bbb88  returns 0xc
//   +0x2c, +0x30                                 OnUnresolved
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeRideMuurando
        {
        public:
            enum { kMoveCodeId = 0xc };
            virtual ~FieldMoveCodeRideMuurando();    // +0x0 complete, +0x4 deleting
            virtual void ResetMoveCodeWork(void* pWork);       // +0x8
            virtual void OnUnresolved();                  // +0x24 empty
            virtual s32 GetMoveCodeId();                  // +0x28 returns kMoveCodeId
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDEMUURANDO_H
