#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCMEET_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCMEET_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeNpcMeet (typeinfo 0x006269c8, vtable 0x0064a45c)
// : Field::MoveModel::FieldMoveCodeNpc (no data members of its own).
// Move code "walk up to the player" (NPC branch).
//   +0x00 ~FieldMoveCodeNpcMeet (complete)  0x003aeb50  empty
//   +0x04 ~FieldMoveCodeNpcMeet (deleting)  0x003aeb4c  b operator delete
//   +0x08 SetupMoveCodeWork                           0x004bb5fc  base + sets work flags 0x04
//   +0x0c .. +0x4c                          OnUnresolved (shared stub 0x00548bd4);
//                                           vfunc_5/vfunc_7/vfunc_9 are
//                                           FieldMoveCodeBase's
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeNpcMeet
        {
        public:
            virtual ~FieldMoveCodeNpcMeet();    // +0x0 complete, +0x4 deleting
            virtual void SetupMoveCodeWork(void* pWork);  // +0x8
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCMEET_H
