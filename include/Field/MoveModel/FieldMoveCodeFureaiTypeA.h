#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEFUREAITYPEA_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEFUREAITYPEA_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeFureaiTypeA (typeinfo 0x00626a24, vtable 0x0064a6d0)
// : Field::MoveModel::FieldMoveCodeNpc (no data members of its own).
// "Fureai" (petting) move code, variant A.
//   +0x00 ~FieldMoveCodeFureaiTypeA (complete)  0x003b4d44  empty
//   +0x04 ~FieldMoveCodeFureaiTypeA (deleting)  0x003b4d40  b operator delete
//   +0x08 SetupMoveCodeWork                               0x004bb858  base + initialise the 0x60-byte work block
//   +0x0c, +0x10, +0x18, +0x20, +0x28..+0x68   OnUnresolved (shared panic stub 0x00548bd4)
//   +0x14 vfunc_5                               inherited from FieldMoveCodeNpc (0x004bb4fc)
//   +0x1c vfunc_7                               inherited from FieldMoveCodeNpc (0x004bb4ec)
//   +0x24 vfunc_9                               inherited from FieldMoveCodeNpc (0x004bb4e8)
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeFureaiTypeA
        {
        public:
            virtual ~FieldMoveCodeFureaiTypeA();    // +0x0 complete, +0x4 deleting
            virtual void SetupMoveCodeWork(void* pWork);      // +0x8
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEFUREAITYPEA_H
