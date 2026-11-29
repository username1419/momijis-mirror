#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEPLAYER_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEPLAYER_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodePlayer (typeinfo 0x006269a8, vtable 0x0064a388,
// base Field::MoveModel::FieldMoveCodeBase). Move code of the player character.
//   +0x00 ~FieldMoveCodePlayer                    0x003ae48c  bare return
//   +0x04 deleting variant                        0x003ae484  b operator delete
//   +0x08 ResetMoveCodeWork (reset the player move work)    0x004bb50c
//   +0x0c..+0x20 unresolved-slot stub (shared)    0x00548bd4
//   +0x1c vfunc_7 inherited from FieldMoveCodeBase 0x004bb4ec
//   +0x24 OnUnresolved (bare return)                   0x004bb508
//   +0x28 GetMoveCodeId (return 1)                     0x004bb5c8
//   +0x2c, +0x30 unresolved-slot stub (shared)    0x00548bd4
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodePlayer
        {
        public:
            virtual ~FieldMoveCodePlayer();    // +0x0 complete, +0x4 deleting
            virtual void ResetMoveCodeWork(void* pWork); // +0x08 reset the player move work
            virtual void OnUnresolved();            // +0x24
            virtual s32 GetMoveCodeId();            // +0x28 move code id (1)
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEPLAYER_H
