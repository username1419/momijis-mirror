#pragma once
#include <gfl2/heap/GflHeapBase.h>

namespace nn
{
    namespace fnd
    {
        class ExpHeapBase;
    }
}
namespace gfl2 {

namespace heap {

struct CtrHeapBase : GflHeapBase {
    nn::fnd::ExpHeapBase* startHeapInner;
};

void* GflHeapAllocMemoryBlock(CtrHeapBase* pHeapBase, s32 size); // 0x001089d0
void* GflHeapAllocMemoryBlockAlign(CtrHeapBase* pHeapBase, s32 size, s32 alignment); // 0x00360818
void GflHeapFreeMemoryBlock(void* pBlock);                       // 0x00360758

}

}
