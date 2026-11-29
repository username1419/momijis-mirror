#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEGIMMICKENCOUNTESCAPE_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEGIMMICKENCOUNTESCAPE_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeGimmickEncountEscape (typeinfo 0x00626adc, vtable 0x0064ab10)
// : Field::MoveModel::FieldMoveCodeNpc (typeinfo 0x00626980).
// Gimmick encounter AI move code: run away from the player.
//   +0x00 ~FieldMoveCodeGimmickEncountEscape (complete) 0x003b79a4  empty
//   +0x04 ~FieldMoveCodeGimmickEncountEscape (deleting) 0x003b79a0  b operator delete
//   +0x08 ResetMoveCodeWork              0x004bbe44  sets work+0x4 to 0xb (escape) and clears the 0x24-byte work block
//   +0x0c vfunc_3              OnUnresolved (panic stub, +0x14/+0x18 too)
//   +0x10 vfunc_4    FieldMoveCodeBase (inherited) 0x004bb4f8
//   +0x24 vfunc_9    FieldMoveCodeNpc (inherited) 0x004bb4e8
//   +0x1c OnUnresolved              0x004bbe40  empty
//   +0x20 vfunc_8              OnUnresolved
//   +0x28 GetMoveCodeId             0x004bbe94  returns 11
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeGimmickEncountEscape
        {
        public:
            virtual ~FieldMoveCodeGimmickEncountEscape();  // +0x0 complete, +0x4 deleting
            virtual void ResetMoveCodeWork(void* pWork);  // +0x8
            virtual void OnUnresolved();             // +0x1c
            virtual s32 GetMoveCodeId();             // +0x28
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEGIMMICKENCOUNTESCAPE_H
