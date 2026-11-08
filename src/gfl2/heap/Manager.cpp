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
            // The one static Manager instance (its name is generated).
            Manager* pManager = &var_0066ed4c;
            if (heapId >= 0 && heapId < pManager->heapCount_Positive)
            {
                return &pManager->heapArray_Positive[heapId];
            }

            if (heapId <= -10)
            {
                // heapId <= -10 indexes the negative array by its distance
                // below -10. Retail computes that distance twice (r1 for the
                // bound, r3 for the access); one local shrinks the function.
                s32 heapCount_Negative = pManager->heapCount_Negative;
                s32 idxBound = (heapId + 10 < 0) ? -10 - heapId : heapId + 10;
                if (idxBound >= heapCount_Negative)
                {
                    return NULL;
                }

                s32 idx = (heapId + 10 < 0) ? -10 - heapId : heapId + 10;
                return &pManager->heapArray_Negative[idx];
            }

            return NULL;
        }
    }
}
