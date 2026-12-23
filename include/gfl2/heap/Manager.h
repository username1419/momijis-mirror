#ifndef MOMIJIS_MANAGER_H
#define MOMIJIS_MANAGER_H
#include <nn/types.h>
#include <gfl2/heap/CtrHeapBase.h>

namespace gfl2
{
    namespace heap
    {
        typedef s32 HeapId;

        // 4th argument of CreateHeap/CreateHeapInternal. The game only ever
        // passes 0; Ghidra keeps it as an enum, spelled here as its underlying
        // type so the mangled name stays the plain integer one.
        typedef s32 HeapType;

        struct HeapManagerNode { CtrHeapBase* heap; u32 flags; };

        // gfl2::heap::MemHeap (Ghidra /gfl2/heap/MemHeap), 0x24 bytes: the VRAM
        // heap descriptor the niji allocators embed at +0x08. Filled by
        // System::nijiAllocator/System::nijiResidentAllocator::InitializeVram
        // (0x003f6f24) and by the nijiAllocator constructor's mode-0 path.
        struct MemHeap
        {
            u32 dwVramTop;      // 0x00 nngxGetVramStartAddr(0x20000) + 0x100000
            u32 dwVramBottom;   // 0x04 nngxGetVramStartAddr(0x30000) + 0x180000
            u32 dwTopSize;      // 0x08
            u32 dwBottomSize;   // 0x0c
            void* pAllocBits;   // 0x10 gfl2::util::BitArray*
            void* pFreeBits;    // 0x14 gfl2::util::BitArray*
            u32* pAllocMap;     // 0x18
            u32* pFreeMap;      // 0x1c
            u8 bVramControlType;// 0x20
            u8 bVramMallocMode; // 0x21
            u8 m_pad22[2];      // 0x22
        };

        typedef char __size_check_MemHeap[(sizeof(MemHeap) == 0x24) ? 1 : -1];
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

            static void CreateHeap(CtrHeapBase* pHeapBase, HeapId heapId, s32 heapSize, HeapType heapType,
                                   bool negativeAlignment, const char* pName); // 0x0036082c
            static void DeleteHeap(CtrHeapBase* pHeapBase); // 0x003608b8

            static bool IsHeapCreated(HeapId heapId); // 0x00104980
            static void InitializeHeap(CtrHeapBase* pHeap, HeapId heapId, s32 heapSize, HeapType heapType,
                                       bool isPreallocated); // 0x001049a8
            static CtrHeapBase* CreateHeapInternal(GflHeapBase* pGflHeap, HeapId heapId, s32 heapSize,
                                                   HeapType heapType, bool isPreallocated, u32 allocMode); // 0x001052e8
            static void InitializeHeapRegions(); // 0x0032818c
        };
    }
}


#endif // MOMIJIS_MANAGER_H
