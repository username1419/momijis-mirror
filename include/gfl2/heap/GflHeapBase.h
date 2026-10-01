#ifndef MOMIJIS_GFLHEAPBASE_H
#define MOMIJIS_GFLHEAPBASE_H
#include <nn/os/os.h>
#include <non_matchings.h>

namespace gfl2
{
    namespace heap
    {
        struct CtrHeapBase;

        class GflHeapBase
        {
            // void* vtable @ 0x00649168
            UNK_TYPE field2_0x4;
            unsigned int refCount;
            CtrHeapBase* nextHeap;
            nn::os::CriticalSection criticalSection;

        public:
            GflHeapBase();
            virtual ~GflHeapBase() {} // doesn't match yet; needs operator.delete
            virtual void vfunc_2();
            virtual void vfunc_3();
            virtual void vfunc_4();
            virtual void vfunc_5();
            virtual UNK_RETURN vfunc_6()
            {
                return 1;
            }
            virtual void vfunc_7() = 0; // __cxa_pure_virtual
            virtual UNK_TYPE vfunc_8()
            {
                return this->field2_0x4;
            }
            virtual UNK_RETURN vfunc_9()
            {
                return 0;
            };
            virtual UNK_RETURN vfunc_10()
            {
                return 0;
            }
            virtual UNK_RETURN vfunc_11()
            {
                return 0;
            }
            virtual UNK_RETURN vfunc_12()
            {
                return 0;
            }
            virtual CtrHeapBase* GetNextHeap()
            {
                return this->nextHeap;
            }
            virtual UNK_RETURN vfunc_14()
            {
                return ~0;
            }
            virtual UNK_RETURN vfunc_15()
            {
                return 1;
            }
            virtual UNK_RETURN vfunc_16()
            {
                return 0;
            }
            virtual UNK_RETURN vfunc_17()
            {
                return 0;
            }
            virtual UNK_RETURN vfunc_18()
            {
                return 0;
            }
            virtual unsigned int GetReferenceCount()
            {
                return this->refCount;
            }
            virtual void IncrementReferenceCount()
            {
                this->criticalSection.Enter();
                this->refCount++;
                this->criticalSection.Leave();
            }
            virtual void DecrementReferenceCount()
            {
                this->criticalSection.Enter();
                this->refCount--;
                this->criticalSection.Leave();
            }
            virtual void vfunc_22() = 0; // __cxa_pure_virtual
            virtual void vfunc_23() = 0; // __cxa_pure_virtual
            virtual void vfunc_24() = 0; // __cxa_pure_virtual
            virtual void vfunc_25() = 0; // __cxa_pure_virtual
            virtual void SetNextHeap(CtrHeapBase* nextHeap)
            {
                this->nextHeap = nextHeap;
            }
            virtual void vfunc_27();
        };
    }
}


#endif // MOMIJIS_GFLHEAPBASE_H
