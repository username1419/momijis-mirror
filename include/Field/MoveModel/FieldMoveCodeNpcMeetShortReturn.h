#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCMEETSHORTRETURN_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCMEETSHORTRETURN_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeNpcMeetShortReturn (typeinfo 0x00626abc, vtable 0x0064aa74)
// : Field::MoveModel::FieldMoveCodeNpc (typeinfo 0x00626980). Move code "NPC turns to
// the player for a short time" (chase branch).
//   +0x00 ~FieldMoveCodeNpcMeetShortReturn (complete) 0x003b7950  empty
//   +0x04 ~FieldMoveCodeNpcMeetShortReturn (deleting) 0x003b794c  b operator delete
//   +0x08 SetupMoveCodeWork                                     0x004bbc80  base + sets work flags 0x10
//   +0x0c .. +0x10                                     OnUnresolved (panic stub)
//   +0x14 vfunc_5                                     FieldMoveCodeNpc (inherited)
//   +0x18 vfunc_6                                     OnUnresolved
//   +0x1c vfunc_7                                     FieldMoveCodeNpc (inherited)
//   +0x20 vfunc_8                                     OnUnresolved
//   +0x24 vfunc_9                                     FieldMoveCodeNpc (inherited)
//   +0x28 .. +0x4c                                    OnUnresolved
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeNpcMeetShortReturn
        {
        public:
            virtual ~FieldMoveCodeNpcMeetShortReturn();  // +0x0 complete, +0x4 deleting
            virtual void SetupMoveCodeWork(void* pWork);           // +0x8
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCMEETSHORTRETURN_H
