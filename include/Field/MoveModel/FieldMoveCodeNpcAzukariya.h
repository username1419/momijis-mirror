#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCAZUKARIYA_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCAZUKARIYA_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeNpcAzukariya (typeinfo 0x00626a54, vtable 0x0064a7f0)
// : Field::MoveModel::FieldMoveCodeNpc (no data members of its own).
// NPC move code for the Pokemon daycare ("azukariya") attendant.
//   +0x00 ~FieldMoveCodeNpcAzukariya (complete)  0x003b5a14  empty
//   +0x04 ~FieldMoveCodeNpcAzukariya (deleting)  0x003b5a10  b operator delete
//   +0x08 SetupMoveCodeWork                                0x004bbaa8  base + work+0x2c = work+0x0
//   +0x0c, +0x10, +0x18, +0x20, +0x28..+0x54   OnUnresolved (shared panic stub 0x00548bd4)
//   +0x14 vfunc_5                                inherited from FieldMoveCodeNpc (0x004bb4fc)
//   +0x1c vfunc_7                                inherited from FieldMoveCodeNpc (0x004bb4ec)
//   +0x24 vfunc_9                                inherited from FieldMoveCodeNpc (0x004bb4e8)
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeNpcAzukariya
        {
        public:
            virtual ~FieldMoveCodeNpcAzukariya();   // +0x0 complete, +0x4 deleting
            virtual void SetupMoveCodeWork(void* pWork);      // +0x8
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPCAZUKARIYA_H
