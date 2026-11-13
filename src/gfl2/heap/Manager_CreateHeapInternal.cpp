// gfl2::heap::Manager::CreateHeapInternal @ 0x001052e8 (384-byte retail span,
// 0x001052e8..0x00105468).
// Builds the real heap for heapId over the caller-allocated block pGflHeap: it
// places a CTRExpHeap over the block, a GflHeapBaseLower at block + 0x84, links
// both, sizes the heap through vfunc_22, chains it through vfunc_26 (SetNextHeap)
// and marks the manager node in use. When that node is already in use the
// existing heap is returned unchanged (the same indexing GetHeapByHeapId uses).
//
// Image symbol: _ZN4gfl24heap7Manager18CreateHeapInternalEPNS0_11GflHeapBaseEiiibj
//
// Lane: semantic. Retail looks the manager node up a second time inside the
// in-use branch and inlines a GFL_ASSERT expansion around each lookup, leaving
// dead argument setups behind (`mov r3,#0; mov r2,r3; mov r1,r3; mov r0,r3;
// mov r0,r0`). This port reuses the first lookup's node and cannot reproduce
// those instructions, so no C++ form reproduces the retail body.
#include <gfl2/debug/Debug.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/GflHeapBaseLower.h>
#include <gfl2/heap/Manager.h>
#include <static_variables.h>

namespace gfl2
{
namespace heap
{
    // The image symbol of GflHeapBase's base-object constructor (see GflHeapBase.cpp).
    extern "C" void* _ZN4gfl24heap11GflHeapBaseC2Ev(void* pThis);
} // namespace heap
} // namespace gfl2

// 0x0010626c, ported (src/gfl2/heap/ConvertToPositiveHeap.cpp): rewrites the
// heap id stored in a block that was built for a negative id.
extern "C" void ConvertToPositiveHeap(u8* pHeap, s32 heapId);

namespace gfl2
{
namespace heap
{
    CtrHeapBase* Manager::CreateHeapInternal(GflHeapBase* pGflHeap, HeapId heapId, s32 heapSize, HeapType heapType,
                                             bool isPreallocated, u32 allocMode)
    {
        Manager* pManager = &var_0066ed4c; // 0x0066ed4c, the static manager singleton
        HeapManagerNode* pNode = GetHeapManagerNode(heapId);

        if (pNode != 0 && (pNode->flags & 1) != 0)
        {
            // Ids above -10 are in the positive array (which covers -9.. up).
            if (heapId > -10)
            {
                return pManager->heapArray_Positive[heapId].heap;
            }

            // Same mapping GetHeapByHeapId uses: -10 is slot 0, -11 slot 1, ...
            s32 index = (heapId + 10 < 0) ? -10 - heapId : heapId + 10;
            return pManager->heapArray_Negative[index].heap;
        }

        // Pick the manager node the heap takes over. heapId -2 means "first free
        // node of the negative array", which is also how its real id is chosen.
        HeapManagerNode* pTarget;
        if (heapId != -2)
        {
            pTarget = pManager->heapArray_Positive + heapId;
        }
        else
        {
            pTarget = 0;
            for (s32 i = 0; i < pManager->heapCount_Negative; i++)
            {
                if ((pManager->heapArray_Negative[i].flags & 1) == 0)
                {
                    pTarget = pManager->heapArray_Negative + i;
                    heapId = -10 - i;
                    break;
                }
            }

            if (pTarget == 0)
            {
                debug::GFLassertStop(0, 0, 0);
            }
        }

        CtrHeapBase* pHeap = 0;
        if (pGflHeap != 0)
        {
            // Base-object construction on the caller's raw block, then paint the
            // CTRExpHeap vtable over the GflHeapBase one the constructor stored.
            _ZN4gfl24heap11GflHeapBaseC2Ev(pGflHeap);
            *(u32*)pGflHeap = 0x006490e8; // CTRExpHeap vtable
            pHeap = (CtrHeapBase*)pGflHeap;
        }
        pTarget->heap = pHeap;

        // In-place GflHeapBaseLower subobject at block + 0x84; it is not a stored
        // member of any header, so the offset stays raw.
        GflHeapBaseLower* pLower = (GflHeapBaseLower*)((u8*)pGflHeap + 0x84);
        CtrHeapBase* pLowerAsBase = 0;
        if (pGflHeap != 0)
        {
            pLower->New(pHeap);
            pLowerAsBase = (CtrHeapBase*)pLower;
        }

        ConvertToPositiveHeap((u8*)pLowerAsBase, heapId);
        ConvertToPositiveHeap((u8*)pTarget->heap, heapId);

        // GflHeapBase vfunc_22 (+0x58) sizes the heap over the block past the
        // CTRExpHeap/GflHeapBaseLower pair. The header declares the slot without a
        // parameter list (GflHeapBaseLower's definition is vfunc_22(void) at
        // 0x00360658), so the four retail arguments go through the vtable pointer.
        typedef void (*InitializeHeapFn)(void* pThis, void* pRegion, u32 size, u32 mode);
        InitializeHeapFn pfnInitializeHeap = *(InitializeHeapFn*)(*(u32*)pTarget->heap + 0x58);
        pfnInitializeHeap(pTarget->heap, (u8*)pGflHeap + 0xa4, (u32)heapSize - 0xa4, allocMode);

        // Chain the new heap onto its lower half (GflHeapBase vfunc_26, +0x68).
        pTarget->heap->SetNextHeap(pLowerAsBase);

        u32 flags = pTarget->flags | 1;
        pTarget->flags = flags;
        if (isPreallocated)
        {
            pTarget->flags = flags | 2;
        }

        return pTarget->heap;
    }
} // namespace heap
} // namespace gfl2
