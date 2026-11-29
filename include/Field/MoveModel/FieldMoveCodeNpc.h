#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPC_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPC_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveCodeNpc (typeinfo 0x00626824, vtable 0x0064a2a8,
// 20 slots) : Field::MoveModel::FieldMoveCodeBase.
// The NPC move-code object: the per-actor animation/movement driver used by the
// npc actors. Slots 3,4,6,8 (and everything from +0x28 on) stay unresolved
// (OnUnresolved panic, 0x00548bd4) because the game never calls them on an NPC.
//   +0x00 ~FieldMoveCodeNpc (complete) 0x003adfbc  bare return
//   +0x04 ~FieldMoveCodeNpc (deleting) 0x003adfb8  b operator delete
//   +0x08 SetupMoveCodeWork                      0x004bb460  allocates the move-code work
//   +0x0c .. +0x4c                     OnUnresolved, except the FieldMoveCodeBase
//                                      slots +0x14, +0x1c and +0x24
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveCodeNpc
        {
        public:
            virtual ~FieldMoveCodeNpc();
            virtual void SetupMoveCodeWork(void* pWork);

        private:
            u8 m_unk04[0x0c];       // 0x04
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODENPC_H
