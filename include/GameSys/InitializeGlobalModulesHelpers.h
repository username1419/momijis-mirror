#ifndef MOMIJIS_GAMESYS_INITIALIZEGLOBALMODULESHELPERS_H
#define MOMIJIS_GAMESYS_INITIALIZEGLOBALMODULESHELPERS_H

// Helpers of GameSys::InitializeGlobalModules (0x003fb58c): the retail object
// creation its body spells out inline. They are header-only because retail inlines
// every one of them into that single 1960-byte body - an out-of-line definition
// would be code with no retail address to be scattered at.
#include <nn/types.h>
#include <ctr/cfgu.h>
#include <gfl2/gfx/GLMemory.h>
#include <gfl2/gfx/IGLAllocator.h>
#include <gfl2/gfx/ctr/CTRGL.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/HeapId.h>
#include <gfl2/heap/NwAllocator.h>
#include <print/SystemFont.h>
#include <operators.h>
#include <new>

// --- callees that are still raw stubs in this tree --------------------------
// print::SystemFont's constructor pin has no parameter list, so retail's three
// arguments are passed through the image symbol.
extern "C" print::SystemFont* _ZN5print10SystemFontC1EPN4gfl24heap11CtrHeapBaseEPvi(void* pThis, void* pFontHeap, void* pLayoutHeap, u32 japanese);
// gfl2::heap::NwAllocator's constructor takes a gfl2::heap::CtrHeapBase pointer,
// as the image symbol encodes it.
extern "C" gfl2::heap::NwAllocator* _ZN4gfl24heap11NwAllocatorC1EPNS0_11CtrHeapBaseE(void* pThis, void* pHeapBase);

// gfl2::heap::Manager::CreateHeap (0x0036082c). gfl2/heap/Manager.h declares it
// void, but retail keeps r0 (the created heap) and every call site stores it,
// so it is called by its image symbol.
extern "C" gfl2::heap::CtrHeapBase*
_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc(gfl2::heap::CtrHeapBase* pHeapBase, s32 heapId,
                                                             s32 heapSize, s32 heapType, bool negativeAlignment,
                                                             const char* pName);

namespace GameSys
{
namespace detail
{
    // Every call site passes heap type 0.
    inline gfl2::heap::CtrHeapBase* CreateHeap(gfl2::heap::CtrHeapBase* pHeapBase, gfl2::heap::HeapId heapId,
                                               s32 heapSize, bool negativeAlignment, const char* pName)
    {
        return _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc(pHeapBase, heapId, heapSize, 0,
                                                                            negativeAlignment, pName);
    }

    // gfl2::gfx "instance allocator" reference counting (0x0066ed3c/0x0066ed40).
    // Retail keeps each pair's GFL_ASSERT ghost (the armlink --inline fold of a
    // real `bl GFLassert`, notes/gfl_assert_inline.md); the helpers leave the
    // asserts out, which is the known ghost delta of InitializeGlobalModules.
    inline void InstanceAllocatorAcquire(gfl2::gfx::IGLAllocator** ppInstanceAllocator, u32* pCount,
                                         gfl2::gfx::IGLAllocator* pAllocator)
    {
        if (*pCount == 0)
        {
            *ppInstanceAllocator = pAllocator;
        }
        *pCount = *pCount + 1;
    }

    inline void InstanceAllocatorRelease(gfl2::gfx::IGLAllocator** ppInstanceAllocator, u32* pCount)
    {
        *pCount = *pCount - 1;
        if (*pCount == 0)
        {
            *ppInstanceAllocator = 0;
        }
    }

    // The allocator a new gfl2::gfx object is created from: the new-parameter
    // allocator, else the instance allocator, else the user allocator.
    inline gfl2::gfx::IGLAllocator* GetNewObjectAllocator(gfl2::gfx::IGLAllocator** ppNewParameterAllocator,
                                                          gfl2::gfx::IGLAllocator** ppInstanceAllocator,
                                                          gfl2::gfx::IGLAllocator** ppUserAllocator)
    {
        gfl2::gfx::IGLAllocator* pAllocator = *ppNewParameterAllocator;
        if (pAllocator == 0)
        {
            pAllocator = *ppInstanceAllocator;
            if (pAllocator == 0)
            {
                pAllocator = *ppUserAllocator;
            }
        }
        return pAllocator;
    }

    // ---- retail object creation -----------------------------------------
    // Retail spells these as "reserve an explicit byte count, then construct
    // only if the reservation succeeded". The count is the class's sizeof, so
    // every call site passes sizeof and the helpers below only cover the
    // shapes `new (pHeap) T(...)` cannot spell (constructors reachable only
    // through an image symbol).

    // `size` bytes from `pHeap`, typed; no constructor runs.
    template <typename T>
    inline T* NewHeapMemory(gfl2::heap::CtrHeapBase* pHeap, u32 size)
    {
        return (T*)::operator new(size, pHeap);
    }

    // `size` bytes from `pHeap` with T constructed in place; 0 when the reservation
    // failed.
    template <typename T, typename A1>
    inline T* NewHeapObject(gfl2::heap::CtrHeapBase* pHeap, u32 size, A1 a1)
    {
        void* pMemory = ::operator new(size, pHeap);
        return pMemory != 0 ? new (pMemory) T(a1) : 0;
    }

    template <typename T, typename A1, typename A2>
    inline T* NewHeapObject(gfl2::heap::CtrHeapBase* pHeap, u32 size, A1 a1, A2 a2)
    {
        void* pMemory = ::operator new(size, pHeap);
        return pMemory != 0 ? new (pMemory) T(a1, a2) : 0;
    }

    template <typename T, typename A1, typename A2, typename A3>
    inline T* NewHeapObject(gfl2::heap::CtrHeapBase* pHeap, u32 size, A1 a1, A2 a2, A3 a3)
    {
        void* pMemory = ::operator new(size, pHeap);
        return pMemory != 0 ? new (pMemory) T(a1, a2, a3) : 0;
    }

    // print::SystemFont, whose constructor is only reachable through its image symbol
    // and whose language flag retail reads only once the reservation succeeded.
    inline print::SystemFont* NewSystemFont(gfl2::heap::CtrHeapBase* pHeap, void* pFontHeap, void* pLayoutHeap)
    {
        void* pMemory = ::operator new(sizeof(print::SystemFont), pHeap);
        if (pMemory == 0)
        {
            return 0;
        }
        u8 region = ctr::cfgu::GetRegion();
        return _ZN5print10SystemFontC1EPN4gfl24heap11CtrHeapBaseEPvi(pMemory, pFontHeap, pLayoutHeap, region != 5 && region != 4 && region != 6);
    }

    // gfl2::heap::NwAllocator (0xc bytes), constructed through its image symbol: the
    // header's parameter type resolves against whichever CtrHeapBase declaration its
    // includer saw first.
    inline gfl2::heap::NwAllocator* NewNwAllocator(gfl2::heap::CtrHeapBase* pHeap)
    {
        void* pMemory = ::operator new(sizeof(gfl2::heap::NwAllocator), pHeap);
        return pMemory != 0 ? _ZN4gfl24heap11NwAllocatorC1EPNS0_11CtrHeapBaseE(pMemory, pHeap) : 0;
    }

    // A block from a gfl2::gfx IGLAllocator's size-only allocation slot (+0x08).
    template <typename T>
    inline T* NewGfxMemory(gfl2::gfx::IGLAllocator* pAllocator, u32 size)
    {
        return (T*)pAllocator->Alloc(size);
    }

    // gfl2::gfx::GLMemory::New, run under the instance allocator's use count.
    inline gfl2::gfx::GLMemory* NewGfxMemoryBlock(gfl2::gfx::IGLAllocator** ppInstanceAllocator, u32* pCount,
                                                  gfl2::gfx::IGLAllocator* pAllocator)
    {
        InstanceAllocatorAcquire(ppInstanceAllocator, pCount, pAllocator);
        gfl2::gfx::GLMemory* pMemoryBlock = gfl2::gfx::GLMemory::New();
        InstanceAllocatorRelease(ppInstanceAllocator, pCount);
        return pMemoryBlock;
    }
} // namespace detail
} // namespace GameSys

namespace gfl2
{
namespace gfx
{
    namespace ctr
    {
        // CTRGL::CreateInstance builds the whole renderer in place; the caller
        // reserves the 0x334-byte block and passes it in.
        // Retail also repatches the singleton's vptr to the
        // gfl2::gfx::GFGLBase<CTRGL> table (0x00648fc0), whose only slots are
        // CTRGL's destructors; the object keeps its own table here.
        inline CTRGL* CreateCtrGlInstance(CTRGL* pStorage)
        {
            CTRGL* pCtrGl = CTRGL::CreateInstance(pStorage);
            pCtrGl->m_unk330 = 0;
            return pCtrGl;
        }
    } // namespace ctr
} // namespace gfx
} // namespace gfl2

#endif // MOMIJIS_GAMESYS_INITIALIZEGLOBALMODULESHELPERS_H
