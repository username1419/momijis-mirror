#include "../../../include/gfl2/heap/Manager.h"
#include "../../../libs/3ds_sdk/include/nn/types.h"
#include "../../../include/static_variables.h"
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/debug/Debug.h>

namespace gfl2
{
    namespace heap
    {
        struct CtrHeapBase;

        HeapManagerNode* Manager::GetHeapManagerNode(HeapId heapId)
        {
            Manager* mgr = &var_0066ed4c;
            if (heapId >= 0 && heapId < mgr->heapCount_Positive)
            {
                return &mgr->heapArray_Positive[heapId];
            }

            if (heapId <= -10)
            {
                s32 heapCount_Negative = mgr->heapCount_Negative;
                s32 idx = (heapId + 10 < 0) ? -10 - heapId : heapId + 10;
                if (idx >= heapCount_Negative)
                {
                    return NULL;
                }

                s32 idy = (heapId + 10 < 0) ? -10 - heapId : heapId + 10;
                return &mgr->heapArray_Negative[idy];
            }

            return NULL;
        }

        // r1 and r0 are swapped at instructions 20-48 TODO
        CtrHeapBase* Manager::GetHeapByHeapId(HeapId heapId)
        {
            HeapManagerNode* node = GetHeapManagerNode(heapId);
            if (node == NULL || (node->flags & 1) == 0)
            {
                debug::GFLassertStop(NULL, 0, NULL);
                return NULL;
            }

            if (heapId > -10)
            {
                node = &var_0066ed4c.heapArray_Positive[heapId];
            }
            else
            {
                s32 idx = heapId + 10;
                if (idx < 0)
                {
                    idx = -10 - heapId;
                }
                node = &var_0066ed4c.heapArray_Negative[idx];
            }

            return node->heap;
        }
    }
}
