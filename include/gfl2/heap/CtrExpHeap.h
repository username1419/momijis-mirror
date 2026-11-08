#ifndef MOMIJIS_CTREXPHEAP_H
#define MOMIJIS_CTREXPHEAP_H
#include <nn/fnd/fnd.h>

#include <gfl2/heap/CtrHeapBase.h>

namespace nn
{
    namespace fnd
    {
        // The prefix of ExpHeapBase's vtable (fnd.h declares only the first
        // slots; GetStartAddress/GetSize are dispatched by slot here).
        struct ExpHeapBaseVtbl
        {
            void* pUnk00[3];                                   // 0x00 dtor, deleting dtor, Free
            void* (*pGetStartAddress)(nn::fnd::ExpHeapBase*);  // 0x0c
            u32 (*pGetSize)(nn::fnd::ExpHeapBase*);            // 0x10
        };
    }
}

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

            void Free(void* param_1)
            {
                nn::fnd::ExpHeapBase* startHeapInner = this->startHeapInner;
                nn::os::CriticalSection* criticalSection = &startHeapInner->criticalSection;
                criticalSection->Enter();
                startHeapInner->Free(param_1);
                criticalSection->Leave();
            }

            virtual void vfunc_5();   // +0x14, forwards to the inner heap's slot 5
            virtual s32 vfunc_9();    // +0x24, returns the inner heap's slot 4 result
            virtual s32 vfunc_12();   // +0x30, returns the inner heap's slot 3 result
            virtual void vfunc_28();  // +0x70, no-op
            virtual s32 vfunc_29();   // +0x74, returns 0
        };
    }
}

#endif // MOMIJIS_CTREXPHEAP_H
