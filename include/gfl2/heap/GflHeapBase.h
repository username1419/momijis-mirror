#ifndef MOMIJIS_GFLHEAPBASE_H
#define MOMIJIS_GFLHEAPBASE_H
#include <gfl2/debug/Debug.h>
#include <nn/os/os.h>
#include <non_matchings.h>

namespace gfl2
{
    namespace heap
    {
        typedef s32 HeapId;

        struct CtrHeapBase;

        class GflHeapBase
        {
        protected:
            // void* vtable @ 0x00649168
            HeapId heapId;
            unsigned int refCount;
            CtrHeapBase* nextHeap;
            nn::os::CriticalSection criticalSection;

        public:
            GflHeapBase();
            virtual ~GflHeapBase(); // doesn't match yet; needs operator.delete
            virtual void vfunc_2();
            virtual void vfunc_3();
            virtual void vfunc_4();
            virtual void vfunc_5();
            virtual UNK_RETURN vfunc_6();
            virtual s32 GetHeapAlignment() = 0; // __cxa_pure_virtual
            virtual HeapId GetHeapId();
            virtual UNK_RETURN vfunc_9();
            virtual UNK_RETURN vfunc_10();
            virtual UNK_RETURN vfunc_11();
            virtual UNK_RETURN vfunc_12();
            virtual CtrHeapBase* GetNextHeap();
            virtual UNK_RETURN vfunc_14();
            virtual UNK_RETURN vfunc_15();
            virtual UNK_RETURN vfunc_16();
            virtual UNK_RETURN vfunc_17();
            virtual UNK_RETURN vfunc_18();
            virtual unsigned int GetReferenceCount();
            virtual void IncrementReferenceCount();
            virtual void DecrementReferenceCount();
            virtual void vfunc_22() = 0; // __cxa_pure_virtual
            virtual void vfunc_23() = 0; // __cxa_pure_virtual
            virtual void* AllocateMemory(u32 size, s32 alignment) = 0; // __cxa_pure_virtual
            virtual void Free(void* param_1) = 0; // __cxa_pure_virtual
            virtual void SetNextHeap(CtrHeapBase* nextHeap);
            virtual void vfunc_27();
            __forceinline int CalcAllocateAdjustSize(const int align) const
            {
                int adjustSize = 0x20;
                if (adjustSize < (align < 0 ? -align : align))
                {
                    adjustSize = (align < 0 ? -align : align);
                }
                else
                {
                    GFL_ASSERT((0x20 % align) == 0);
                }
                return adjustSize;
            }
        };
    }
}


#endif // MOMIJIS_GFLHEAPBASE_H
