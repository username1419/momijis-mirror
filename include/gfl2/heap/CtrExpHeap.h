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
            virtual s32 GetHeapAlignment()
            {
                return 4;
            }

            virtual void* AllocateMemory(u32 size, s32 alignment)
            {
                nn::fnd::ExpHeapBase* startHeapInner = this->startHeapInner;
                nn::os::CriticalSection* criticalSection = &startHeapInner->criticalSection;
                criticalSection->Enter();
                void* ret = startHeapInner->Allocate(size, alignment, 0, 0, false);
                criticalSection->Leave();
                return ret;
            }

            // GflHeapBase's slot 25; defined in CTRExpHeap_Free.cpp (as asm, see
            // that file for why the body cannot be C++).
            virtual void Free(void* pBlock);

            // +0x20, +0x24, +0x2c and +0x14 are the base's GetSize / GetSizeOf /
            // GetMaxAllocatableSize / NoOp slots, overridden here to dispatch into
            // the wrapped fnd heap; the base declares them, so these must be
            // redeclared to be overridable.
            virtual UNK_RETURN GetSize();
            virtual UNK_RETURN GetStartAddress();
            virtual void NoOp();

            virtual void vfunc_5();   // +0x14, forwards to the inner heap's slot 5
            virtual s32 vfunc_9();    // +0x24, returns the inner heap's slot 4 result
            virtual void vfunc_28();  // +0x70, no-op
            virtual s32 vfunc_29();   // +0x74, returns 0
            // +0x30, returns the inner heap's slot 3 result; its TU is
            // src/gfl2/heap/CTRExpHeap_vfunc_12.cpp.
            virtual s32 vfunc_12();
            // +0x5c (vfunc_23, really FinalizeHeap) is not declared here: its
            // return type is still unsettled in GflHeapBase.h.
        };
    }
}

#endif // MOMIJIS_CTREXPHEAP_H
