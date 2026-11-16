// gfl2::heap::Manager::GetHeapByHeapId @ 0x00107374 (112-byte retail span,
// 0x00107374..0x001073e4).
// Returns the heap block registered under `heapId`, asserting when the id has no
// live heap. Its own TU on purpose: retail calls GetHeapManagerNode instead of
// inlining it, which only survives across translation units.
//
// Image symbol: _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
#include <gfl2/debug/Debug.h>
#include <gfl2/heap/Manager.h>
#include <static_variables.h>

namespace gfl2
{
    namespace heap
    {
        CtrHeapBase* Manager::GetHeapByHeapId(HeapId heapId)
        {
            HeapManagerNode* pNode = GetHeapManagerNode(heapId);
            if (pNode == NULL || (pNode->flags & 1) == 0)
            {
                debug::GFLassertStop(NULL, 0, NULL);
                return NULL;
            }

            Manager* pManager = &var_0066ed4c;
            if (heapId > -10)
            {
                return pManager->heapArray_Positive[heapId].heap;
            }

            // heapId <= -10 indexes the negative array by its distance below -10.
            s32 idx = (heapId + 10 < 0) ? -10 - heapId : heapId + 10;
            return pManager->heapArray_Negative[idx].heap;
        }
    } // namespace heap
} // namespace gfl2
