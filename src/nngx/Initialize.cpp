// nngxInitialize @ 0x00546c38 (3204-byte retail span, 0x00546c38..0x005478dc;
// the compiled section is zero-padded to fit).
// The nngx (nn::gxlow) GPU bring-up, called once from the main application
// initialiser. Creates the nngx heap block through the caller's allocator,
// initialises the render-state / state-list / cmdlist / register-cache /
// display-list-pool sub-modules inside it, binds command list 1, brings up the
// GSP relay queue (the long hardware-register table) and then waits for the GPU
// interrupt until the state's tick timeout expires. On failure it deletes
// command list 1 and returns false, leaving bInitialized clear.
//
// Image symbol: nngxInitialize
//
// Lane: semantic. Retail's scheduling of the 68 unrolled register writes
// (constant hoisting into live registers, the branch layout of the shared-queue
// block) is not reproducible from equivalent C++: armcc keeps every register
// value in a live register and reorders the writes. Every write is one call, in
// retail's order, so behaviour matches.
#include <string.h>

#include <nn/types.h>

#include <ctr/gpu_regs.h>
#include <ctr/gsp.h>
#include <nn/gx/gx.h>
#include <nngx/initgm39.h>
#include <nngx/nngx.h>

// Unported callees (stub symbols; the coordinator repoints them).
extern "C"
{
    s32 nngxInitRenderState(void* pHeap);                        // nngx::InitRenderState
    s32 nngxInitStateList(void* pStateList);                     // nngx::InitStateList
    s32 nngxInitCmdlistStorage(void* pStorage);                  // nngx::InitCmdlistStorage
    s32 _ZN4nngx17InitRegisterCacheEPv(void* pRegisterCache);    // nngx::InitRegisterCache
    s32 _ZN4nngx19InitDisplayListPoolEPv(void* pPool);           // nngx::InitDisplayListPool
    s32 _ZN4nngx19InitSubStateModulesEPv(void* pModules);        // nngx::InitSubStateModules
    u32 FUN_005438bc(void);                                      // src/nngx/func_005438bc.cpp
    void InitializeGPUDevice(void);                              // src/nngx/InitializeGPUDevice.cpp
    s32 _ZN4nngx21IsGspRelayQueueSharedEv(void);                 // nngx::IsGspRelayQueueShared
    void* func_0027a650(void);                                   // GPU context mode word (+0x0c)
    void _ZN4nngx20EnterCriticalSectionEv(void); // nngx::EnterCriticalSection
    void _ZN4nngx20LeaveCriticalSectionEv(void); // nngx::LeaveCriticalSection
    void _ZN4nngx16WaitGspInterruptEv(void);     // nngx::WaitGspInterrupt
    u64 func_0010ef90(void);                     // nn::svc::GetSystemTick (svc 0x28)
}

// ctr::WriteHWRegsWithMask_Handleless (src/nngx/WriteHWRegsWithMask_Handleless.cpp):
// gsp::WriteHWRegsWithMask with the GSPGPU handle filled in here. It writes the
// value buffer and the mask buffer, `size` bytes each.
namespace ctr
{
    void WriteHWRegsWithMask_Handleless(u32 regAddr, u32* pData, u32* pMask, u32 size);
}

namespace
{
// The GPU interrupt handlers installed below are entries inside larger retail
// functions, so they have no symbol of their own.
enum
{
    GPU_HANDLER_0 = 0x0055f620,
    GPU_HANDLER_1 = 0x0055f624,
    GPU_HANDLER_2 = 0x0055f590,
    GPU_HANDLER_3 = 0x0055f5d4,
    GPU_HANDLER_4 = 0x0055f61c,
    GPU_HANDLER_5 = 0x0055f550,
    GPU_HANDLER_6 = 0x0055f628
};
} // namespace

bool nngxInitialize(nngxAllocator pAllocMemory, nngxDeallocator pFreeMemory)
{
    nngx::State* pState = &g_pNngxState;
    nngx::Allocator* pAllocator = &g_pNngxAllocator;
    nngx::Cmdlist* pCmdlist;
    nngx::CmdEntry* pEntry;
    u32 cmdlistId = 1;
    u32 bufferAddr;
    u32 cmdlistAddr;
    u32 value;
    u32 mask;
    void* pHeap;
    s32 result;
    bool bSharedQueue;
    u64 tickStart;
    u64 tickNow;
    u64 timeout;

    if (pAllocMemory == 0 || pFreeMemory == 0 || pState->bInitialized != 0)
    {
        return false;
    }

    memset(pState, 0, sizeof(nngx::State));
    // Screen dimensions the state publishes: 240, 240, 400, 320.
    pState->dwUnk0x00 = 0xf0;
    pState->dwUnk0x04 = 0xf0;
    pState->dwUnk0x08 = 0x190;
    pState->dwUnk0x0c = 0x140;

    pAllocator->dwUnk0x0c = 1;
    pAllocator->dwUnk0x08 = 1;
    pAllocator->pfnAlloc = pAllocMemory;
    pAllocator->pfnFree = (nngx::FreeFn)pFreeMemory;
    pState->dwUnk0x164 = 0x700;

    pHeap = pAllocator->pfnAlloc(0x10000, 0x100, 0, 0x30fc);
    pAllocator->pHeap = pHeap;
    if (pHeap == 0)
    {
        goto fail;
    }

    result = nngxInitRenderState(pHeap);
    if (result < 0)
    {
        goto fail;
    }
    result = nngxInitStateList((u8*)pHeap + 0x868);
    if (result < 0)
    {
        goto fail;
    }
    result = nngxInitCmdlistStorage((u8*)pHeap + 0x878);
    if (result < 0)
    {
        goto fail;
    }
    result = _ZN4nngx17InitRegisterCacheEPv((u8*)pHeap + 0x10cc);
    if (result < 0)
    {
        goto fail;
    }
    result = _ZN4nngx19InitDisplayListPoolEPv((u8*)pHeap + 0x2840);
    if (result < 0)
    {
        goto fail;
    }

    FUN_005438bc();
    nngxBindCmdlist(cmdlistId);

    // Re-create the command buffer of the list that is bound right now.
    pCmdlist = pState->pCurrentCmdlist;
    if (pCmdlist != 0)
    {
        if (pCmdlist->dwBuffer != 0 && pAllocator->pfnFree != 0)
        {
            pAllocator->pfnFree(0x10000, 0x105, pCmdlist->dwId, (void*)pCmdlist->dwBuffer);
        }

        bufferAddr = 0;
        if (pAllocator->pfnAlloc != 0)
        {
            bufferAddr = (u32)pAllocator->pfnAlloc(0x10000, 0x105, pCmdlist->dwId, 0x101c0);
        }

        pCmdlist->dwUsedSize = 0;
        pCmdlist->dwCount = 0;
        pCmdlist->dwUnk0x10 = 0;
        pCmdlist->dwUnk0x28 = 0;
        pCmdlist->dwUnk0x24 = 0;
        pCmdlist->dwUnk0x34 = 0;
        pCmdlist->dwUnk0x30 = 0;
        pCmdlist->dwBuffer = bufferAddr;
        pCmdlist->dwBufferSize = 0x10000;
        pCmdlist->dwEntryBase = bufferAddr + 0x10000;
        pCmdlist->dwCapacity = 0x10;
        memset((u32*)(bufferAddr + 0x10000), 0, 0x1c0);
        pGpuCmdlistBase = pCmdlist->dwBuffer;
        pGpuCmdlistEnd = pCmdlist->dwBufferSize + pCmdlist->dwBuffer;
    }

    pCmdlist = pState->pCurrentCmdlist;
    if (pCmdlist != 0)
    {
        pCmdlist->dwMode = 0x300;
    }

    if (FUN_005438bc() != 0)
    {
        goto fail;
    }
    result = _ZN4nngx19InitSubStateModulesEPv((u8*)pHeap + 0x30ec);
    if (result < 0)
    {
        goto fail;
    }

    pCmdlist = pState->pCurrentCmdlist;
    bufferAddr = pGpuCmdlistBase - pCmdlist->dwBuffer;
    pCmdlist->dwUsedSize = bufferAddr;
    pAllocator->dwUnk0x14 = bufferAddr;

    InitializeGPUDevice();
    bSharedQueue = _ZN4nngx21IsGspRelayQueueSharedEv() != 0;
    pState->pUnk0x14 = func_0027a650(); // GPU context mode word (+0x0c)
    nngx::SetGpuHandler((void*)GPU_HANDLER_0, 0);
    nngx::SetGpuHandler((void*)GPU_HANDLER_1, 1);
    nngx::SetGpuHandler((void*)GPU_HANDLER_2, 2);
    nngx::SetGpuHandler((void*)GPU_HANDLER_3, 3);
    nngx::SetGpuHandler((void*)GPU_HANDLER_4, 4);
    nngx::SetGpuHandler((void*)GPU_HANDLER_5, 5);
    nngx::SetGpuHandler((void*)GPU_HANDLER_6, 6);

    cmdlistAddr = 0;
    if (bSharedQueue)
    {
        // GSP relay queue is shared with the system: program the LCD/GPU
        // registers of both screens. Order matters (some are mode unlocks).
        // ---- GPU registers, 0x00401000 window ----
        value = 0x00000000;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::GPUREG_INTERNAL_1000, &value, 4);
        value = 0x12345678;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::GPUREG_INTERNAL_1080, &value, 4);
        value = 0xfffffff0;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::GPUREG_INTERNAL_10C0, &value, 4);
        value = 0x00000001;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::GPUREG_INTERNAL_10D0, &value, 4);
        // ---- LCD screen A, 0x00400400 window ----
        value = 0x000001c2;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_HTOTAL, &value, 4);
        value = 0x000000d1;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_HSTART, &value, 4);
        value = 0x000001c1;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_HBORDER, &value, 4);
        value = 0x000001c1;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_HFRONTPORCH, &value, 4);
        value = 0x00000000;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_HSYNC, &value, 4);
        value = 0x000000cf;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_HBACKPORCH, &value, 4);
        value = 0x000000d1;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_HLEFTBORDER, &value, 4);
        value = 0x01c501c1;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_HIRQ, &value, 4);
        value = 0x00010000;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_HUNK20, &value, 4);
        value = 0x0000019d;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_VTOTAL, &value, 4);
        value = 0x00000002;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_VBLANK, &value, 4);
        value = 0x00000192;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_VSCANLINES, &value, 4);
        value = 0x00000192;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_VSCANLINES2, &value, 4);
        value = 0x00000192;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_VDISP, &value, 4);
        value = 0x00000001;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_VDATAOFFSET, &value, 4);
        value = 0x00000002;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_VUNK3C, &value, 4);
        value = 0x01960192;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_VIRQ, &value, 4);
        value = 0x00000000;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_VUNK44, &value, 4);
        value = 0x00000000;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_SYNCDISABLE, &value, 4);
        value = 0x019000f0;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_IMAGESIZE, &value, 4);
        value = 0x01c100d1;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_HDISP, &value, 4);
        value = 0x01920002;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_FBHEIGHT, &value, 4);
        value = 0x00080340;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_FB_FORMAT, &value, 4);
        value = 0x00000000;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_UNK9C, &value, 4);
        // ---- LCD screen B, 0x00400500 window ----
        value = 0x000001c2;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_HTOTAL, &value, 4);
        value = 0x000000d1;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_HSTART, &value, 4);
        value = 0x000001c1;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_HBORDER, &value, 4);
        value = 0x000001c1;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_HFRONTPORCH, &value, 4);
        value = 0x000000cd;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_HSYNC, &value, 4);
        value = 0x000000cf;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_HBACKPORCH, &value, 4);
        value = 0x000000d1;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_HLEFTBORDER, &value, 4);
        value = 0x01c501c1;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_HIRQ, &value, 4);
        value = 0x00010000;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_HUNK20, &value, 4);
        value = 0x0000019d;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_VTOTAL, &value, 4);
        value = 0x00000052;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_VBLANK, &value, 4);
        value = 0x00000192;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_VSCANLINES, &value, 4);
        value = 0x00000192;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_VSCANLINES2, &value, 4);
        value = 0x0000004f;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_VDISP, &value, 4);
        value = 0x00000050;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_VDATAOFFSET, &value, 4);
        value = 0x00000052;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_VUNK3C, &value, 4);
        value = 0x01980194;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_VIRQ, &value, 4);
        value = 0x00000000;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_VUNK44, &value, 4);
        value = 0x00000011;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_SYNCDISABLE, &value, 4);
        value = 0x014000f0;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_IMAGESIZE, &value, 4);
        value = 0x01c100d1;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_HDISP, &value, 4);
        value = 0x01920052;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_FBHEIGHT, &value, 4);
        value = 0x00080300;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_FB_FORMAT, &value, 4);
        value = 0x00000000;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_UNK9C, &value, 4);
        // ---- post-init flags and masked writes ----
        value = 0x18300000;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_FB_A0, &value, 4);
        value = 0x18300000;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_FB_A1, &value, 4);
        value = 0x18300000;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_FB_A0, &value, 4);
        value = 0x18300000;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_FB_A1, &value, 4);
        value = 0x18300000;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_FB_B0, &value, 4);
        value = 0x18300000;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_FB_B1, &value, 4);
        value = 0x00000001;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_FB_SELECT, &value, 4);
        value = 0x00000001;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_FB_SELECT, &value, 4);

        value = 0;
        mask = 0xff00;
        ctr::WriteHWRegsWithMask_Handleless(ctr::gpu::DMA_CONTROL, &value, &mask, 4);
        value = 0x00070100;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::GPUREG_UNK04, &value, 4);
        value = 0;
        mask = 0xff;
        ctr::WriteHWRegsWithMask_Handleless(ctr::gpu::GPUREG_MEMFILL0_CONTROL, &value, &mask, 4);
        ctr::WriteHWRegsWithMask_Handleless(ctr::gpu::GPUREG_MEMFILL1_CONTROL, &value, &mask, 4);
        value = 0x22221200;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::GPUREG_UNK50, &value, 4);
        value = 0xff2;
        mask = 0xffff;
        ctr::WriteHWRegsWithMask_Handleless(ctr::gpu::GPUREG_UNK54, &value, &mask, 4);
        value = 0x00010501;
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC0_CONTROL, &value, 4);
        ctr::gsp::WriteHWRegsThunk(ctr::gpu::PDC1_CONTROL, &value, 4);

        nngx::EndCmdlist();

        // Append the display-list request that hands the pool to the GPU.
        pCmdlist = pState->pCurrentCmdlist;
        pEntry = (nngx::CmdEntry*)(pCmdlist->dwEntryBase + pCmdlist->dwCount * sizeof(nngx::CmdEntry));
        pEntry->bType = 3;
        pEntry->dwFlags = (pEntry->dwFlags & ~7) | 4;
        result = nngxGetVramEndAddr(0x30000);
        pEntry->dwUnk0x04 = result - 0x7fff;

        if (pAllocator->pfnAlloc == 0)
        {
            goto fail;
        }
        cmdlistAddr = (u32)pAllocator->pfnAlloc(0x10000, 0x100, 0, 0x8010);
        if (cmdlistAddr == 0)
        {
            goto fail;
        }

        pEntry->dwUnk0x08 = cmdlistAddr;
        if ((cmdlistAddr & 0xf) != 0)
        {
            pEntry->dwUnk0x08 = cmdlistAddr + (0x10 - (cmdlistAddr & 0xf));
        }
        pEntry->w0x0c = 0x80;
        pEntry->w0x0e = 0x80;
        pEntry->w0x10 = 0x80;
        pEntry->w0x12 = 0x80;
        pEntry->dwFlags = (pEntry->dwFlags & ~0xff8) | 0x20;
        pCmdlist->dwCount = pCmdlist->dwCount + 1;
    }
    else
    {
        nngx::EndCmdlist();
    }

    pCmdlist = pState->pCurrentCmdlist;
    if (pCmdlist != 0 && pState->bCmdlistActive == 0)
    {
        pState->pActiveCmdlist = pCmdlist;
        pState->bUnk0x12 = 1;
        if (pCmdlist->dwUnk0x28 < pCmdlist->dwCount)
        {
            pState->bCmdlistActive = 1;
            if (pCmdlist->dwMode == 0x300)
            {
                _ZN4nngx20EnterCriticalSectionEv();
                nngx::ExecuteCmdlist();
                _ZN4nngx20LeaveCriticalSectionEv();
            }
        }
    }

    // Wait for the GPU to finish the list, bounded by the tick timeout.
    tickStart = 0;
    if ((pState->dwTimeoutHi | pState->dwTimeoutLo) != 0)
    {
        tickStart = func_0010ef90();
    }
    for (;;)
    {
        if (pState->bCmdlistActive == 0)
        {
            break;
        }
        if ((pState->dwTimeoutLo | pState->dwTimeoutHi) != 0)
        {
            tickNow = func_0010ef90();
            timeout = ((u64)pState->dwTimeoutHi << 32) | pState->dwTimeoutLo;
            if ((s64)(timeout - (tickNow - tickStart)) < 0)
            {
                if (pState->pUnk0x170 != 0)
                {
                    pState->pUnk0x170();
                }
                break;
            }
        }
        _ZN4nngx16WaitGspInterruptEv();
    }

    if (bSharedQueue && pAllocator->pfnFree != 0)
    {
        pAllocator->pfnFree(0x10000, 0x100, 0, (void*)cmdlistAddr);
    }

    pCmdlist = pState->pActiveCmdlist;
    if (pCmdlist != 0)
    {
        _ZN4nngx20EnterCriticalSectionEv();
        if (pState->bCmdlistActive == 0)
        {
            pState->bUnk0x12 = 0;
        }
        else
        {
            // Still active: set byte +0x02 of the entry at dwUnk0x24 - 1 (the
            // flag between bType and dwUnk0x04). Spelled as one address so the
            // section keeps retail's size.
            *(u8*)(pCmdlist->dwEntryBase + pCmdlist->dwUnk0x24 * 0x1c - 0x1a) = 1;
            pState->bUnk0x18 = 1;
        }
        _ZN4nngx20LeaveCriticalSectionEv();
    }

    nngxBindCmdlist(0);
    nngxDeleteCmdlists(1, &cmdlistId);
    pState->bInitialized = 1;
    return true;

fail:
    nngxDeleteCmdlists(1, &cmdlistId);
    return false;
}
