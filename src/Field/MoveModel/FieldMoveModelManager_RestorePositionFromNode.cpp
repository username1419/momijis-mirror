// Field::MoveModel::FieldMoveModelManager::RestorePositionFromNode @ 0x003b3864 (68-byte retail
// span, 0x003b3864..0x003b38a8).
// Runs over the 35 move-model slots and gives every model that has already been
// created and set up its own update hooks (the model's vtable slot +0x70).
//
// Image symbol: _ZN5Field9MoveModel21FieldMoveModelManager7RestorePositionFromNodeEv

#include <Field/MoveModel/FieldMoveModel.h>
#include <Field/MoveModel/FieldMoveModelManager.h>

namespace
{
    // One slot per move code that can be attached to an actor at a time.
    enum
    {
        MOVE_MODEL_SLOTS = 0x23
    };
} // namespace

namespace Field
{
    namespace MoveModel
    {
        void FieldMoveModelManager::RestorePositionFromNode()
        {
            for (u32 iModel = 0; iModel < MOVE_MODEL_SLOTS; iModel++)
            {
                FieldMoveModel* pModel = m_apMoveModels[iModel];
                if (pModel->dwUnkC0 != 0 && pModel->m_createdBC != 0)
                {
                    pModel->RestorePositionFromNode();
                }
            }
        }
    } // MoveModel
} // Field
