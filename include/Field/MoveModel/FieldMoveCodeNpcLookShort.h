#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCLOOKSHORT_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCLOOKSHORT_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeNpcLookShort (typeinfo 0x00626a60, vtable 0x0064a850)
// : Field::MoveModel::FieldMoveCodeNpc (no data members of its own).
// Move code "look at the player for a short time" (NPC branch).
//   +0x00 ~FieldMoveCodeNpcLookShort (complete)  0x003b5a2c  empty
//   +0x04 ~FieldMoveCodeNpcLookShort (deleting)  0x003b5a28  b operator delete
//   +0x08 SetupMoveCodeWork                                0x004bbacc  base + sets work flags 0x15
//   +0x0c vfunc_3                                OnUnresolved (panic)
//   +0x10 vfunc_4                                OnUnresolved
//   +0x14 vfunc_5                                FieldMoveCodeBase (inherited)
//   +0x18 vfunc_6                                OnUnresolved
//   +0x1c vfunc_7                                FieldMoveCodeBase (inherited)
//   +0x20 vfunc_8                                OnUnresolved
//   +0x24 vfunc_9                                FieldMoveCodeBase (inherited)
//   +0x28 .. +0x4c                               OnUnresolved
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeNpcLookShort
        {
        public:
            virtual ~FieldMoveCodeNpcLookShort();   // +0x0 complete, +0x4 deleting
            virtual void SetupMoveCodeWork(void* pWork);      // +0x8
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCLOOKSHORT_H
