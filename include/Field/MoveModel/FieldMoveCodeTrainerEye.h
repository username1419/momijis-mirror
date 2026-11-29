#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODETRAINEREYE_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODETRAINEREYE_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeTrainerEye (typeinfo 0x00626a18, vtable 0x0064a69c)
// : Field::MoveModel::FieldMoveCodeNpc (no data members of its own).
// Trainer move code: turns the head/eyes towards the player.
//   +0x00 ~FieldMoveCodeTrainerEye (complete)  0x003b4d3c  empty
//   +0x04 ~FieldMoveCodeTrainerEye (deleting)  0x003b4d38  b operator delete
//   +0x08 ResetMoveCodeWork                              0x004bb7c4  initialise the 0x3c-byte work block
//   +0x0c, +0x14, +0x18, +0x20                 OnUnresolved (shared panic stub 0x00548bd4)
//   +0x10 vfunc_4                              inherited from FieldMoveCodeBase (0x004bb4f8)
//   +0x1c StoreAnimationState                              0x004bb738  work+0x1c/+0x20 = model animation frame/step
//   +0x24 vfunc_9                              inherited from FieldMoveCodeNpc (0x004bb4e8)
//   +0x28 GetMoveCodeId                             0x004bb850  returns the move code id 4
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeTrainerEye
        {
        public:
            enum { kMoveCodeId = 4 };
            virtual ~FieldMoveCodeTrainerEye();     // +0x0 complete, +0x4 deleting
            virtual void ResetMoveCodeWork(void* pWork);      // +0x8
            virtual void StoreAnimationState(void* pWork);      // +0x1c
            virtual s32 GetMoveCodeId();                 // +0x28 returns kMoveCodeId
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODETRAINEREYE_H
