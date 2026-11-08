#ifndef MOMIJIS_MANAGER_H
#define MOMIJIS_MANAGER_H
#include <nn/types.h>
#include <gfl2/heap/CtrHeapBase.h>

namespace gfl2
{
    namespace heap
    {
        typedef s32 HeapId;
        struct HeapManagerNode { CtrHeapBase* heap; u32 flags; };
        struct MemHeap { public: HeapId heapId;  };
        class Manager
        {
        public: // probably not actually public
            HeapManagerNode* heapArray_Positive;
            s32 heapCount_Positive;
            HeapManagerNode* heapArray_Negative;
            s32 heapCount_Negative;

            // 0x00107374: not ported yet. The retail bytes are exported as a
            // label from gen_stubs.py (EXTRA_LABELS) for the __asm callers.
            static CtrHeapBase* GetHeapByHeapId(HeapId heapId);
            static HeapManagerNode* GetHeapManagerNode(HeapId heapId);
        };
    }
}


#endif // MOMIJIS_MANAGER_H
