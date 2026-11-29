#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCRETURN_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCRETURN_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeNpcReturn (typeinfo 0x00626a00, vtable 0x0064a608)
// : Field::MoveModel::FieldMoveCodeNpc (no data members of its own).
// NPC move code "walk back to the post".
//   +0x00 ~FieldMoveCodeNpcReturn (complete)  0x003b4a7c  empty
//   +0x04 ~FieldMoveCodeNpcReturn (deleting)  0x003b4a78  b operator delete
//   +0x08 SetupMoveCodeWork                             0x004bb700  base + work flags 3
//   +0x0c, +0x10, +0x18, +0x20, +0x28..+0x4c OnUnresolved (shared panic stub 0x00548bd4)
//   +0x14 vfunc_5, +0x1c vfunc_7, +0x24 vfunc_9 inherited from FieldMoveCodeNpc
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeNpcReturn
        {
        public:
            virtual ~FieldMoveCodeNpcReturn();      // +0x0 complete, +0x4 deleting
            virtual void SetupMoveCodeWork(void* pWork);      // +0x8
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCRETURN_H
