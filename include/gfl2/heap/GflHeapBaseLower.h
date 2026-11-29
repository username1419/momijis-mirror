#ifndef MOMIJIS_GFL2_HEAP_GFLHEAPBASELOWER_H
#define MOMIJIS_GFL2_HEAP_GFLHEAPBASELOWER_H

#include <nn/types.h>

// gfl2::heap::GflHeapBaseLower (RTTI index 1513, typeinfo 0x0062625c), 0x20 bytes.
// Base chain: gfl2::heap::CtrHeapBase
// vtables: 0x006491f0
class CtrHeapBase;

namespace gfl2
{
namespace heap
{
class GflHeapBaseLower
{
public:
    virtual ~GflHeapBaseLower();                 // +0x00 0x0036074c _ZN4gfl24heap16GflHeapBaseLowerD1Ev
    virtual void vfunc_2();                         // +0x08 0x00360698 _ZN4gfl24heap16GflHeapBaseLower7vfunc_2EPvi
    virtual void doSomethingInCriticalSection(void);                  // +0x0c 0x0036070c _ZN4gfl24heap16GflHeapBaseLower28doSomethingInCriticalSectionEv
    virtual void vfunc_4();                      // +0x10 0x003605bc _ZN4gfl24heap11GflHeapBase7vfunc_4Ev
    virtual void NoOp(void);                  // +0x14 0x00360678 _ZN4gfl24heap16GflHeapBaseLower4NoOpEv
    virtual void vfunc_6(void);                  // +0x18 0x0036072c _ZN4gfl24heap16GflHeapBaseLower7vfunc_6Ev
    virtual u32 GetHeapAlignment(void);                   // +0x1c 0x003606cc _ZN4gfl24heap16GflHeapBaseLower15GetHeapAlignmentEv
    virtual s32 GetHeapId(void);                   // +0x20 0x004b6c20 _ZN4gfl24heap16GflHeapBaseLower9GetHeapIdEv
    virtual void GetSize(void);                  // +0x24 0x00360688 _ZN4gfl24heap16GflHeapBaseLower7GetSizeEv
    virtual u32 GetFreeSize(void);                  // +0x28 0x003606dc _ZN4gfl24heap16GflHeapBaseLower11GetFreeSizeEv
    virtual u32 GetMaxAllocatableSize(void);                  // +0x2c 0x003606ec _ZN4gfl24heap16GflHeapBaseLower21GetMaxAllocatableSizeEv
    virtual void vfunc_12();                     // +0x30 0x00360444 _ZN4gfl24heap11GflHeapBase8vfunc_12Ev
    virtual void vfunc_13(void);                 // +0x34 0x003606c8 _ZN4gfl24heap16GflHeapBaseLower8vfunc_13Ev
    virtual void vfunc_14();                     // +0x38 0x00360350 _ZN4gfl24heap11GflHeapBase8vfunc_14Ev
    virtual void vfunc_15();                     // +0x3c 0x00360454 _ZN4gfl24heap11GflHeapBase8vfunc_15Ev
    virtual void vfunc_16();                     // +0x40 0x003605c8 _ZN4gfl24heap11GflHeapBase8vfunc_16Ev
    virtual void vfunc_17();                     // +0x44 0x004b6ba0 _ZN4gfl24heap11GflHeapBase8vfunc_17Ev
    virtual void vfunc_18();                     // +0x48 0x003605c0 _ZN4gfl24heap11GflHeapBase8vfunc_18Ev
    virtual u32 GetReferenceCount(void);                  // +0x4c 0x004b6c10 _ZN4gfl24heap16GflHeapBaseLower17GetReferenceCountEv
    virtual void IncrementReferenceCount(void);                 // +0x50 0x003606b8 _ZN4gfl24heap16GflHeapBaseLower21IncrementReferenceCountEv
    virtual void DecrementReferenceCount(void);                 // +0x54 0x003606a8 _ZN4gfl24heap16GflHeapBaseLower21DecrementReferenceCountEv
    virtual void InitializeHeap(void);                 // +0x58 0x00360658 _ZN4gfl24heap16GflHeapBaseLower14InitializeHeapEv
    virtual void FinalizeHeap(void);                 // +0x5c 0x00360668 _ZN4gfl24heap16GflHeapBaseLower12FinalizeHeapEv
    virtual void * AllocateMemory(u32 size, s32 alignment); // +0x60 0x00360640 _ZN4gfl24heap16GflHeapBaseLower14AllocateMemoryEji
    virtual void Free(void * p);             // +0x64 0x0036071c _ZN4gfl24heap16GflHeapBaseLower4FreeEPv
    virtual void SetNextHeap();                     // +0x68 0x0036043c _ZN4gfl24heap11GflHeapBase11SetNextHeapEPNS0_11CtrHeapBaseE
    virtual void vfunc_27(void);                 // +0x6c 0x003606fc _ZN4gfl24heap16GflHeapBaseLower8vfunc_27Ev
    virtual void vfunc_28();                     // +0x70 0x00360280 _ZN4gfl24heap10CTRExpHeap8vfunc_28Ev
    virtual void vfunc_29();                     // +0x74 0x00360278 _ZN4gfl24heap10CTRExpHeap8vfunc_29Ev
    void New(CtrHeapBase * previousHeap);        // 0x0010627c
    CtrHeapBase * GetInnerHeap() const { return m_unk1c; } // +0x1c wrapped heap, the forwarding slots' receiver

private:
    // vptr at +0x0
    u8 m_unk4[0x8];                              // 0x4
    CtrHeapBase * nextHeap;    // 0xc
    u8 m_unk10[0xc];                             // 0x10
    // 0x1c the wrapped heap, stored by New (GflHeapBaseLower_New.cpp). It is a
    // CtrHeapBase, not a CTRExpHeap: the two are separate vtables over the same
    // buffer, and every forwarding slot reaches it through GflHeapBase's slots.
    CtrHeapBase * m_unk1c;                       // 0x1c
};

typedef char __size_check_GflHeapBaseLower[(sizeof(GflHeapBaseLower) == 0x20) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_HEAP_GFLHEAPBASELOWER_H
