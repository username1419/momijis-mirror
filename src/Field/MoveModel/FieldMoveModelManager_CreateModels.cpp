// Field::MoveModel::FieldMoveModelManager::CreateModels @ 0x003b398c (304-byte
// retail span, 0x003b398c..0x003b3abc).
// Builds the move-model tree: allocates the scene node FieldMoveModel and the
// 34 slots of the model array through the passed allocator, attaches the scene
// node to the parent DagNode, and creates the 10 FieldSubobject instances.
//
// Image symbol: _ZN5Field9MoveModel21FieldMoveModelManager12CreateModelsEPN4gfl215renderingengine10scenegraph7DagNodeEPvPNS2_4util15GLHeapAllocatorE
//
// Lane: semantic. The pNode->AddChild call needs a FieldMoveModel* as a DagNode*;
// the reconstructed FieldMoveModel header keeps the flat slots without the real
// NodeInheritance base chain, so the pointer is converted once at this boundary.
#include <gfl2/gfx/GLMemory.h>
#include <gfl2/renderingengine/scenegraph/DagNode.h>
#include <gfl2/util/GLHeapAllocator.h>
#include <Field/MoveModel/FieldMoveModelManager.h>

extern "C"
{
    void* func_003acf94(void* pMemory); // Field::MoveModel::FieldMoveModel::FieldMoveModel
    void* func_003b1284(void* pMemory); // Field::MoveModel::FieldMoveModelPlayer::FieldMoveModelPlayer
    void* func_003adf38(void* pMemory); // Field::MoveModel::FieldSubobject::FieldSubobject
}

namespace
{
enum
{
    FIELD_MOVE_MODEL_SIZE = 0x4a8,
    FIELD_MOVE_MODEL_PLAYER_SIZE = 0x790,
    FIELD_SUBOBJECT_SIZE = 0xa4,
};
}

namespace Field
{
namespace MoveModel
{
    void FieldMoveModelManager::CreateModels(gfl2::renderingengine::scenegraph::DagNode* pNode, void* pHeap,
                                             gfl2::util::GLHeapAllocator* pAllocator)
    {
        gfl2::gfx::g_pNewParameterAllocator = pAllocator;
        void* pMemory = pAllocator->Alloc(FIELD_MOVE_MODEL_SIZE);
        if (pMemory != NULL)
        {
            pMemory = func_003acf94(pMemory);
        }
        m_pSceneNode08 = (FieldMoveModel*)pMemory;
        m_pParentNode04 = pNode;
        pNode->AddChild((gfl2::renderingengine::scenegraph::DagNode*)pMemory);

        gfl2::gfx::g_pNewParameterAllocator = pAllocator;
        pMemory = pAllocator->Alloc(FIELD_MOVE_MODEL_PLAYER_SIZE);
        if (pMemory != NULL)
        {
            pMemory = func_003b1284(pMemory);
        }
        m_apMoveModels[0] = (FieldMoveModel*)pMemory;

        gfl2::gfx::g_pNewParameterAllocator = pAllocator;
        pMemory = pAllocator->Alloc(FIELD_MOVE_MODEL_SIZE);
        if (pMemory != NULL)
        {
            pMemory = func_003acf94(pMemory);
        }
        m_apMoveModels[1] = (FieldMoveModel*)pMemory;

        for (u32 i = 2; i < 0x23; i++)
        {
            gfl2::gfx::g_pNewParameterAllocator = pAllocator;
            pMemory = pAllocator->Alloc(FIELD_MOVE_MODEL_SIZE);
            if (pMemory != NULL)
            {
                pMemory = func_003acf94(pMemory);
            }
            m_apMoveModels[i] = (FieldMoveModel*)pMemory;
        }

        for (u32 i = 0; i < 10; i++)
        {
            gfl2::gfx::g_pNewParameterAllocator = pAllocator;
            pMemory = pAllocator->Alloc(FIELD_SUBOBJECT_SIZE);
            if (pMemory != NULL)
            {
                pMemory = func_003adf38(pMemory);
            }
            m_apSubobjects[i] = (FieldSubobject*)pMemory;
        }
    }
} // namespace MoveModel
} // namespace Field
