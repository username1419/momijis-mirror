#ifndef MOMIJIS_MANAGER_H
#define MOMIJIS_MANAGER_H
#include <nn/types.h>
#include <gfl2/heap/CtrHeapBase.h>

namespace gfl2
{
    namespace heap
    {
        struct HeapManagerNode { CtrHeapBase* heap; u32 flags; };
        class Manager
        {
        public: // probably not actually public
            HeapManagerNode* heapArray_Positive;
            s32 heapCount_Positive;
            HeapManagerNode* heapArray_Negative;
            s32 heapCount_Negative;

            typedef s32 HeapId;
            static CtrHeapBase* GetHeapByHeapId(HeapId heapId);
            static HeapManagerNode* GetHeapManagerNode(HeapId heapId);
        };
    }
}


#endif // MOMIJIS_MANAGER_H
