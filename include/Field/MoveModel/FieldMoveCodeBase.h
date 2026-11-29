#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEBASE_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEBASE_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeBase (typeinfo 0x0062683c, vtable 0x0064a318,
// 10 slots, no base). Interface of the per-actor move-code objects; every slot
// is an empty default that the concrete move codes override.
//   +0x00 ~FieldMoveCodeBase (complete) 0x003adfdc  bare return
//   +0x04 ~FieldMoveCodeBase (deleting) 0x003adfd8  b operator delete
//   +0x08 .. +0x24 vfunc_2 .. vfunc_9   no-ops (`bx lr`)
// FieldMoveCodeNpc keeps slots +0x14, +0x1c and +0x24 of this table.
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeBase
        {
        public:
            virtual ~FieldMoveCodeBase();
            virtual void ResetMoveCodeWork();
            virtual void vfunc_3();
            virtual void vfunc_4();
            virtual void vfunc_5();
            virtual void vfunc_6();
            virtual void vfunc_7();
            virtual void vfunc_8();
            virtual void vfunc_9();
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEBASE_H
