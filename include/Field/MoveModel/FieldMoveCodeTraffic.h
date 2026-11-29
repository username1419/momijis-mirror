#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODETRAFFIC_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODETRAFFIC_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeTraffic (typeinfo 0x006269d4, vtable 0x0064a4b4)
// : Field::MoveModel::FieldMoveCodeBase (no data members of its own).
// Move code of the NPCs that walk along a map route.
//   +0x00 ~FieldMoveCodeTraffic (complete)  0x003aeb68  empty
//   +0x04 ~FieldMoveCodeTraffic (deleting)  0x003aeb64  b operator delete
//   +0x08 ResetMoveCodeWork                           0x004bb628  resets the 0x20-byte work
//   +0x0c                                   OnUnresolved (shared stub)
//   +0x10 vfunc_4  FieldMoveCodeBase's      0x004bb4f8
//   +0x14..+0x24                            OnUnresolved / FieldMoveCodeBase's
//   +0x28 GetMoveCodeId (return 7)               0x004bb668
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeTraffic
        {
        public:
            virtual ~FieldMoveCodeTraffic();    // +0x0 complete, +0x4 deleting
            virtual void ResetMoveCodeWork(void* pWork);  // +0x8
            virtual s32 GetMoveCodeId();             // +0x28
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODETRAFFIC_H
