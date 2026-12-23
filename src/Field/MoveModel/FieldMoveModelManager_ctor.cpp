// Field::MoveModel::FieldMoveModelManager::FieldMoveModelManager @ 0x003b4790
// (328-byte retail span, 0x003b4790..0x003b48d8).
// Initialises the manager: clears the 35 move-model slots, 10 subobject slots,
// the shadow arrays and state words, constructs the embedded CharaModelFactory
// and DressUpModelResourceManager, creates the 0x180000-byte "DressModelResource"
// child heap under the Chara heap, and allocates its nijiAllocator.
//
// Image symbol: _ZN5Field9MoveModel21FieldMoveModelManagerC1Ev
//
// Lane: semantic. The paired 35-entry and 10-entry clear loops are lowered to
// memset calls and the allocation tail uses a different register schedule; the
// compiled section is 276 bytes against the 328-byte span.
#include <gfl2/heap/HeapId.h>
#include <gfl2/heap/Manager.h>
#include <Field/MoveModel/FieldMoveModelManager.h>
#include <GameSys/InitializeGlobalModulesHelpers.h>
#include <System/nijiAllocator.h>
#include <operators.h>
#include <string.h>

extern "C"
{
    void* func_00424b94(void* pThis); // poke_3d::model::CharaModelFactory::CharaModelFactory
    void* func_004276c0(void* pThis); // poke_3d::model::DressUpModelResourceManager::DressUpModelResourceManager
    System::nijiAllocator* func_003f715c(void* pMemory,
                                         gfl2::heap::CtrHeapBase* pHeap); // System::nijiAllocator::nijiAllocator
}


namespace Field
{
namespace MoveModel
{
    FieldMoveModelManager::FieldMoveModelManager()
    {
        m_pParentNode04 = NULL;
        m_pSceneNode08 = NULL;
        m_dwUnkC4 = 8;
        m_dwUnkC0 = 0;
        m_bUnkC8 = 1;
        m_bUnkC9 = 0;
        m_bUnkCA = 1;
        m_bUnkCB = 0;
        m_dwUnkCC = 0;
        m_dwUnkD0 = 0;
        m_pNijiAllocator198 = NULL;
        func_00424b94(m_modelFactory1c0);
        func_004276c0(m_dressUpModelResource1dc);
        m_dwUnk260 = 0;
        memset(&m_apMoveModels[0], 0, 0xb4);
        memset(&m_aUnkE4[0], 0, 0xb4);
        m_dwUnkD8 = 0;
        m_uUnk1a8 = -1;
        m_dwUnk19c = 0;
        m_uUnk1b4 = -1;
        m_dwUnkDC = 0;
        m_uUnk1ac = -1;
        m_dwUnk1a0 = 0;
        m_uUnk1b8 = -1;
        m_dwUnkE0 = 0;
        m_uUnk1b0 = -1;
        m_dwUnk1a4 = 0;
        m_uUnk1bc = -1;
        gfl2::heap::CtrHeapBase* pHeapBase = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_CHARA);
        m_pDressModelHeapD4 =
            GameSys::detail::CreateHeap(pHeapBase, gfl2::heap::HEAP_ID_LOCAL, 0x180000, false, "DressModelResource");
        System::nijiAllocator* pNijiAllocator = NULL;
        void* pAllocMemory = operator new(0x2c, m_pDressModelHeapD4);
        if (pAllocMemory != NULL)
        {
            pNijiAllocator = func_003f715c(pAllocMemory, m_pDressModelHeapD4);
        }
        m_pNijiAllocator198 = pNijiAllocator;
    }
} // namespace MoveModel
} // namespace Field
