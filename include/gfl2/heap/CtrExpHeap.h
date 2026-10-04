#ifndef MOMIJIS_CTREXPHEAP_H
#define MOMIJIS_CTREXPHEAP_H
#include <gfl2/heap/CtrExpHeap.h>
#include <nn/fnd/fnd.h>

#include "../../../src/gfl2/heap/CtrHeapBase.h"

namespace gfl2
{
    namespace heap
    {
        class CTRExpHeap : gfl2::heap::CtrHeapBase
        {
        public:
            s32 GetHeapAlignment()
            {
                return 4;
            }

            void* AllocateMemory(u32 size, s32 alignment)
            {
                nn::fnd::ExpHeapBase* startHeapInner = this->startHeapInner;
                nn::os::CriticalSection* criticalSection = &startHeapInner->criticalSection;
                criticalSection->Enter();
                void* ret = startHeapInner->Allocate(size, alignment, 0, 0, false);
                criticalSection->Leave();
                return ret;
            }
        };
    }
}

#endif // MOMIJIS_CTREXPHEAP_H
