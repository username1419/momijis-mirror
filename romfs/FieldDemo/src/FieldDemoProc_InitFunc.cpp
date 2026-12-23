// Field::Demo::FieldDemoProc::InitFunc @ code offset 0x460 (file 0x5e0,
// 300-byte span).
#include <FieldDemo/FieldDemoProc.h>

namespace Field
{
namespace Demo
{
    bool FieldDemoProc::InitFunc()
    {
        bool ready = false;
        if (m_state20 == 0)
        {
            gfl2::heap::CtrHeapBase* heap1 = gfl2::heap::Manager::GetHeapByHeapId(5);
            m_pHeap28 = _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc(
                heap1, -2, 0x300000, 0, false, g_FieldDemoProcName);
            if (m_pHeap28 == NULL)
                gfl2::debug::GFLassert(NULL, 0, 0, NULL);

            m_pAlloc2c = new (heap1) System::nijiAllocator(heap1);
            func_00000428(this);

            gfl2::heap::CtrHeapBase* heap2 = gfl2::heap::Manager::GetHeapByHeapId(5);
            gfl2::heap::CtrHeapBase* heap3 = gfl2::heap::Manager::GetHeapByHeapId(5);
            void* pObject = operator new(0x748, heap2);
            if (pObject != NULL)
                pObject = func_00000238(pObject, 0);
            m_pObj34 = (FieldDemoObject*)pObject;

            if (m_b45 != 0)
                func_00000240(m_pObj34, heap2, heap3, m_unk48, m_unk4c);
            else
                func_00000240(m_pObj34, heap2, heap3, 0x300000, 0x1b00000);

            m_state20 = 1;
            m_unk24 = 0;
            ready = true;
        }
        return ready;
    }
} // namespace Demo
} // namespace Field
