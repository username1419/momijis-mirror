#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCLOOKRETURN_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCLOOKRETURN_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeNpcLookReturn (typeinfo 0x00626a90, vtable 0x0064a978)
// : Field::MoveModel::FieldMoveCodeNpc (no data members of its own).
// Move code "look at the player and turn back" (NPC branch).
//   +0x00 ~FieldMoveCodeNpcLookReturn (complete)  0x003b605c  empty
//   +0x04 ~FieldMoveCodeNpcLookReturn (deleting)  0x003b6058  b operator delete
//   +0x08 SetupMoveCodeWork                                 0x004bbb90  base + sets work flags 0x1
//   +0x0c vfunc_3                                 OnUnresolved (panic)
//   +0x10 vfunc_4                                 OnUnresolved
//   +0x14 vfunc_5                                 FieldMoveCodeBase (inherited)
//   +0x18 vfunc_6                                 OnUnresolved
//   +0x1c vfunc_7                                 FieldMoveCodeBase (inherited)
//   +0x20 vfunc_8                                 OnUnresolved
//   +0x24 vfunc_9                                 FieldMoveCodeBase (inherited)
//   +0x28 .. +0x4c                                OnUnresolved
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeNpcLookReturn
        {
        public:
            virtual ~FieldMoveCodeNpcLookReturn();   // +0x0 complete, +0x4 deleting
            virtual void SetupMoveCodeWork(void* pWork);       // +0x8
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCLOOKRETURN_H
