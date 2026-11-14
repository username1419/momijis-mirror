// gfl2::gfx::ctr::CTRGL::Initialize @ 0x003542d8 (0x27c-byte retail span,
// 0x003542d8..0x00354554, including the 7-word literal pool).
// Brings the CTR renderer up: hands nngx its allocator pair, allocates and
// initialises the two 0x4c-byte render-target records from the config block,
// publishes nngx's default render state, sets up the matrix command block and
// creates the two 0x78-byte surfaces the renderer draws through.
// gfl2::gfx::ctr::CTRGL::CreateInstance calls it once, after the singleton is
// placed.
//
// Image symbol: _ZN4gfl23gfx3ctr5CTRGL10InitializeEPNS1_11CTRGLConfigE
//
// Lane: semantic. Retail inlines GLMemory::GetAllocator's allocator pick in the
// render-target loop (with the `mov r0..r3,#0` GFL_ASSERT pair and `mov r0,r0`
// barrier documented in
// src/gfl2/gfx/GLMemory_InstanceAllocator_IncrementReferenceCount.cpp) while
// calling it from the surface part; it also keeps the surface-description stores
// in one contiguous stack block and copies the default state one word at a time.
// The compiled section is shorter than the 0x27c-byte span (the literal pool sits
// at its end) and is zero-padded to it.
// nn/gx/gx.h needs the s32/u32 typedefs, so types.h stays in front of it.
#include <nn/types.h>

#include <nn/gx/gx.h>
#include <gfl2/gfx/IGLAllocator.h>
#include <gfl2/gfx/RenderTarget.h>
#include <gfl2/gfx/Surface.h>
#include <gfl2/gfx/ctr/CTRGL.h>
#include <nngx/nngx.h>
#include <static_variables.h>

// nngx::SetDefault (0x0016f254): fills a five-word default render state and
// returns it. Declared here because gx.h does not carry it yet.
extern "C" u32* nngxSetDefault(void* pState, u32 value);

// The allocator pair nngxInitialize takes (gx.h's nngxAllocator / nngxDeallocator):
// the two functions inside gfl2::gfx::ctr::CTRTexture's deleting-destructor span,
// exported under their own labels there (src/gfl2/gfx/CTRTexture_D0.cpp).
extern "C" void* func_003502a4(s32 region, s32 param1, s32 param2, s32 size);
extern "C" void* func_00350338(s32 region, s32 param1, s32 param2, void* pBlock);

// gfl2::gfx::GLMemory::GetAllocator (0x00357864), spelled as the free function
// its image symbol names: the body reads only the three allocator globals, so
// no object is involved.
extern "C" gfl2::gfx::IGLAllocator* _ZN4gfl23gfx8GLMemory12GetAllocatorEv();

namespace
{

// The two 0x78-byte render-target objects the renderer draws through, allocated
// at 0x80 alignment.
enum
{
    RENDER_TARGET_OBJECT_SIZE = 0x78,
    RENDER_TARGET_BLOCK_ALIGNMENT = 0x80,
};

} // namespace

void gfl2::gfx::ctr::CTRGL::Initialize(CTRGLConfig* pConfig)
{
    u32* pGfxUseCount = &var_006a3b10;

    nngxInitialize(func_003502a4, func_00350338);

    // ---- the two render-target tables at +0x50 and +0x9c, inside the
    //      CTRCommandList records at +0x48 and +0x94 ----
    for (u32 i = 0; i < 2; i++)
    {
        gfl2::gfx::IGLAllocator* pAllocator = _ZN4gfl23gfx8GLMemory12GetAllocatorEv();
        void* pBuffer = pAllocator->AllocAligned(pConfig->dwUnk0, RENDER_TARGET_BLOCK_ALIGNMENT);
        u32 stride = gfl2::gfx::GetRenderTargetStride(pConfig->dwUnk4);
        // Retail picks the allocator again for the entry buffer, which
        // RenderTarget_Initialize spells u32*.
        pAllocator = _ZN4gfl23gfx8GLMemory12GetAllocatorEv();
        u32* pEntries = (u32*)pAllocator->AllocAligned(stride, RENDER_TARGET_BLOCK_ALIGNMENT);

        gfl2::gfx::RenderTarget* pTarget = &aCommandList[i].renderTarget;
        gfl2::gfx::RenderTarget_Initialize(pTarget, pConfig->dwUnk0, pBuffer, pConfig->dwUnk4, pEntries);
        gfl2::gfx::RenderTarget_Clear(pTarget);
    }

    // ---- nngx default render state, sized by the active target's entry count ----
    u32 count = gfl2::gfx::RenderTarget_GetCount(&aCommandList[m_unkE0].renderTarget);

    u32 stateBuffer[5];
    u32* pState = nngxSetDefault(stateBuffer, count);
    defaultState0 = pState[0];
    defaultState1 = pState[1];
    defaultState2 = pState[2];
    defaultState3 = pState[3];
    defaultState4 = pState[4];

    // The published device is this object; retail re-fetches it from 0x0066ed30
    // to reach the command cursor it keeps in the default-state word at +0x2ac.
    gfl2::gfx::ctr::CTRGL* pDevice = var_0066ed30;
    SetupMatrix(&pDevice->pMatrixCursor);

    // ---- the two 0x78-byte surfaces the renderer draws through ----
    gfl2::gfx::SurfaceDesc desc;
    desc.mode = 1;
    desc.bFormat = 0; // retail stores 0 and then overwrites it with the config byte below
    desc.width = 0x100;
    desc.height = 0x200;
    desc.dwUnk10 = 1;
    desc.formatId = 4;
    desc.bUnk15 = 0;
    desc.bFormat = pConfig->bUnk8;

    *pGfxUseCount = *pGfxUseCount + 1;
    gfl2::gfx::IGLAllocator* pAllocator = _ZN4gfl23gfx8GLMemory12GetAllocatorEv();
    gfl2::gfx::Surface* pSurface = (gfl2::gfx::Surface*)pAllocator->Alloc(RENDER_TARGET_OBJECT_SIZE);
    void* pCreatedTarget0 = NULL;
    if (pSurface != NULL)
    {
        pCreatedTarget0 = CreateRenderTarget(pSurface, &desc, 0);
    }
    pRenderTarget0 = pCreatedTarget0;

    desc.mode = 2;
    desc.formatId = 0xf;
    desc.bFormat = pConfig->bUnk9;

    *pGfxUseCount = *pGfxUseCount + 1;
    pAllocator = _ZN4gfl23gfx8GLMemory12GetAllocatorEv();
    pSurface = (gfl2::gfx::Surface*)pAllocator->Alloc(RENDER_TARGET_OBJECT_SIZE);
    void* pCreatedTarget1 = NULL;
    if (pSurface != NULL)
    {
        pCreatedTarget1 = CreateRenderTarget(pSurface, &desc, 0);
    }
    pRenderTarget1 = pCreatedTarget1;

    gfl2::system::InitializeConfig(&configData);
    pDevice->screenCaptureEnabled = 0;
    nngxSetDisplayMode(nngx::DISPLAY_MODE_400_LINES);
}
