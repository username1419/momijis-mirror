#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDEKENTAROS_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDEKENTAROS_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeRideKentaros (typeinfo 0x00626a78, vtable 0x0064a900)
// : Field::MoveModel::FieldMoveCodePlayer (no data members of its own).
// Riding move code for Kentaros (the player rides the Pokemon).
//   +0x00 ~FieldMoveCodeRideKentaros (complete)  0x003b5d3c  b FieldMoveCodePlayer::~ (0x003ae48c)
//   +0x04 ~FieldMoveCodeRideKentaros (deleting)  0x003b5d2c  base dtor inlined + operator delete
//   +0x08 ResetMoveCodeWork                                0x004bbb28  base + work+0x4 = 5
//   +0x0c vfunc_3                                OnUnresolved (panic)
//   +0x10 vfunc_4                                OnUnresolved
//   +0x14 vfunc_5                                OnUnresolved
//   +0x18 vfunc_6                                OnUnresolved
//   +0x1c vfunc_7                                FieldMoveCodeBase (inherited)
//   +0x20 vfunc_8                                OnUnresolved
//   +0x24 OnUnresolved                                0x004bbb24  empty
//   +0x28 GetMoveCodeId                               0x004bbb40  returns 5
//   +0x2c, +0x30                                 OnUnresolved
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeRideKentaros
        {
        public:
            enum { kMoveCodeId = 5 };
            virtual ~FieldMoveCodeRideKentaros();    // +0x0 complete, +0x4 deleting
            virtual void ResetMoveCodeWork(void* pWork);       // +0x8
            virtual void OnUnresolved();                  // +0x24 empty
            virtual s32 GetMoveCodeId();                  // +0x28 returns kMoveCodeId
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODERIDEKENTAROS_H
