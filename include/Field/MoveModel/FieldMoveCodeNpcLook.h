#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCLOOK_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCLOOK_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeNpcLook (typeinfo 0x006269bc, vtable 0x0064a404)
// : Field::MoveModel::FieldMoveCodeNpc (no data members of its own).
// Move code "look at the player" (NPC branch).
//   +0x00 ~FieldMoveCodeNpcLook (complete)  0x003aeb38  empty
//   +0x04 ~FieldMoveCodeNpcLook (deleting)  0x003aeb34  b operator delete
//   +0x08 SetupMoveCodeWork                           0x004bb5d0  base + sets work flags 0x05
//   +0x0c .. +0x4c                          OnUnresolved (shared stub 0x00548bd4);
//                                           vfunc_5/vfunc_7/vfunc_9 are
//                                           FieldMoveCodeBase's
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeNpcLook
        {
        public:
            virtual ~FieldMoveCodeNpcLook();    // +0x0 complete, +0x4 deleting
            virtual void SetupMoveCodeWork(void* pWork);  // +0x8
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCLOOK_H
