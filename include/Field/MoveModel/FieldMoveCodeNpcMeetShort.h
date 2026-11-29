#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCMEETSHORT_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCMEETSHORT_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeNpcMeetShort (typeinfo 0x00626a6c, vtable 0x0064a8a8)
// : Field::MoveModel::FieldMoveCodeNpc (no data members of its own).
// Move code "walk up to the player for a short time" (NPC branch).
//   +0x00 ~FieldMoveCodeNpcMeetShort (complete)  0x003b5a44  empty
//   +0x04 ~FieldMoveCodeNpcMeetShort (deleting)  0x003b5a40  b operator delete
//   +0x08 SetupMoveCodeWork                                0x004bbaf8  base + sets work flags 0x14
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
        class FieldMoveCodeNpcMeetShort
        {
        public:
            virtual ~FieldMoveCodeNpcMeetShort();    // +0x0 complete, +0x4 deleting
            virtual void SetupMoveCodeWork(void* pWork);       // +0x8
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCMEETSHORT_H
