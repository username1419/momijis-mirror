#include "CtrHeapBase.h"

namespace gfl2
{
    namespace heap
    {
        CtrHeapBase* CtrHeapBase::GetNextHeap()
        {
            return this->nextHeap;
        }
    }
}
