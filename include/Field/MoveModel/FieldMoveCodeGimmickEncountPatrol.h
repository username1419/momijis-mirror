#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEGIMMICKENCOUNTPATROL_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEGIMMICKENCOUNTPATROL_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeGimmickEncountPatrol (typeinfo 0x00626ae8, vtable 0x0064ab44)
// : Field::MoveModel::FieldMoveCodeNpc (typeinfo 0x00626980).
// Gimmick encounter AI move code: patrol around the spawn point.
//   +0x00 ~FieldMoveCodeGimmickEncountPatrol (complete) 0x003b79bc  empty
//   +0x04 ~FieldMoveCodeGimmickEncountPatrol (deleting) 0x003b79b8  b operator delete
//   +0x08 ResetMoveCodeWork              0x004bbea0  clears the 0x1c-byte move-code work block
//   +0x0c vfunc_3              OnUnresolved (panic stub, +0x14/+0x18 too)
//   +0x10 vfunc_4    FieldMoveCodeBase (inherited) 0x004bb4f8
//   +0x24 vfunc_9    FieldMoveCodeNpc (inherited) 0x004bb4e8
//   +0x1c OnUnresolved              0x004bbe9c  empty
//   +0x20 vfunc_8              OnUnresolved
//   +0x28 GetMoveCodeId             0x004bbedc  returns 10
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeGimmickEncountPatrol
        {
        public:
            virtual ~FieldMoveCodeGimmickEncountPatrol();  // +0x0 complete, +0x4 deleting
            virtual void ResetMoveCodeWork(void* pWork);  // +0x8
            virtual void OnUnresolved();             // +0x1c
            virtual s32 GetMoveCodeId();             // +0x28
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEGIMMICKENCOUNTPATROL_H
