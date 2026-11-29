#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEGIMMICKENCOUNTCHASE_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEGIMMICKENCOUNTCHASE_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeGimmickEncountChase (typeinfo 0x00626ad0, vtable 0x0064aadc)
// : Field::MoveModel::FieldMoveCodeNpc (typeinfo 0x00626980).
// Gimmick encounter AI move code: chase the player.
//   +0x00 ~FieldMoveCodeGimmickEncountChase (complete) 0x003b798c  empty
//   +0x04 ~FieldMoveCodeGimmickEncountChase (deleting) 0x003b7988  b operator delete
//   +0x08 ResetMoveCodeWork              0x004bbe00  clears the 0x18-byte move-code work block
//   +0x0c vfunc_3              OnUnresolved (panic stub, +0x14/+0x18 too)
//   +0x10 vfunc_4    FieldMoveCodeBase (inherited) 0x004bb4f8
//   +0x24 vfunc_9    FieldMoveCodeNpc (inherited) 0x004bb4e8
//   +0x1c OnUnresolved              0x004bbdfc  empty
//   +0x20 vfunc_8              OnUnresolved
//   +0x28 GetMoveCodeId             0x004bbe38  returns 9
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeGimmickEncountChase
        {
        public:
            virtual ~FieldMoveCodeGimmickEncountChase();  // +0x0 complete, +0x4 deleting
            virtual void ResetMoveCodeWork(void* pWork);  // +0x8
            virtual void OnUnresolved();             // +0x1c
            virtual s32 GetMoveCodeId();             // +0x28
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEGIMMICKENCOUNTCHASE_H
