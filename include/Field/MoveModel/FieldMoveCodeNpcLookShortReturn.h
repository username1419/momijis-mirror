#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCLOOKSHORTRETURN_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCLOOKSHORTRETURN_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeNpcLookShortReturn (typeinfo 0x00626ab0, vtable 0x0064aa1c)
// : Field::MoveModel::FieldMoveCodeNpc (no data members of its own).
// Move code "look at the player briefly, then turn back" (NPC branch).
//   +0x00 ~FieldMoveCodeNpcLookShortReturn (complete)  0x003b7938  empty
//   +0x04 ~FieldMoveCodeNpcLookShortReturn (deleting)  0x003b7934  b operator delete
//   +0x08 SetupMoveCodeWork                                      0x004bbc54  base + sets work flags 0x11
//   +0x0c vfunc_3                                      OnUnresolved (panic)
//   +0x10 vfunc_4                                      OnUnresolved
//   +0x14 vfunc_5                                      FieldMoveCodeBase (inherited)
//   +0x18 vfunc_6                                      OnUnresolved
//   +0x1c vfunc_7                                      FieldMoveCodeBase (inherited)
//   +0x20 vfunc_8                                      OnUnresolved
//   +0x24 vfunc_9                                      FieldMoveCodeBase (inherited)
//   +0x28 .. +0x4c                                     OnUnresolved
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeNpcLookShortReturn
        {
        public:
            virtual ~FieldMoveCodeNpcLookShortReturn();  // +0x0 complete, +0x4 deleting
            virtual void SetupMoveCodeWork(void* pWork);           // +0x8
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCLOOKSHORTRETURN_H
