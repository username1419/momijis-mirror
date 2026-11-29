#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODETRAINERPATH_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODETRAINERPATH_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeTrainerPath (typeinfo 0x00626a48, vtable 0x0064a7bc)
// : Field::MoveModel::FieldMoveCodeNpc (no data members of its own).
// Trainer move code: walk along a scripted path.
//   +0x00 ~FieldMoveCodeTrainerPath (complete)  0x003b52b0  empty
//   +0x04 ~FieldMoveCodeTrainerPath (deleting)  0x003b52ac  b operator delete
//   +0x08 ResetMoveCodeWork                               0x004bba28  initialise the 0x50-byte work block
//   +0x0c, +0x14, +0x18, +0x20                 OnUnresolved (shared panic stub 0x00548bd4)
//   +0x10 vfunc_4                               inherited from FieldMoveCodeBase (0x004bb4f8)
//   +0x1c StoreAnimationState                               0x004bb984  work+0x28..+0x30 = model animation state
//   +0x24 vfunc_9                               inherited from FieldMoveCodeNpc (0x004bb4e8)
//   +0x28 GetMoveCodeId                              0x004bbaa0  returns the move code id 8
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeTrainerPath
        {
        public:
            enum { kMoveCodeId = 8 };
            virtual ~FieldMoveCodeTrainerPath();    // +0x0 complete, +0x4 deleting
            virtual void ResetMoveCodeWork(void* pWork);      // +0x8
            virtual void StoreAnimationState(void* pWork);      // +0x1c
            virtual s32 GetMoveCodeId();                 // +0x28 returns kMoveCodeId
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODETRAINERPATH_H
