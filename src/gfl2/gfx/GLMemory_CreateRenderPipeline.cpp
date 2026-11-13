// gfl2::gfx::CreateRenderPipeline @ 0x00354b24 (256-byte retail span,
// 0x00354b24..0x00354c24): allocates the 0x2b8-byte draw-utility object and
// hands it to DrawUtil::Impl::InitializeMemory. Only one may exist - a second
// call trips the assert and returns, leaving the first pipeline in place. The
// instance allocator is held across the construction so the allocator chain
// cannot be torn down mid-build.
//
// Image symbol: _ZN4gfl23gfx20CreateRenderPipelineEPNS0_12IGLAllocatorEjjjj
//
// Lane: semantic. Retail saves seven registers with a 0xc-byte frame (the
// guard's address sits in r9 and the five arguments in r4/r6/r7/r8/s16); armcc
// 4.1 needs six and 0x8 for the C++ if/else chain, so the section differs from
// +0x1.
#include <nn/types.h>
#include <gfl2/debug/Debug.h>
#include <gfl2/gfx/DrawUtilImpl.h>
#include <gfl2/gfx/IGLAllocator.h>
#include <static_variables.h>

// The instance-allocator reference pair (0x003578b4 / 0x00357928). Retail's
// symbols are the GLMemory member spellings, but the argument arrives in r0, so
// they are called as free functions taking the allocator.
extern "C" void _ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv(void* pAllocator);
extern "C" void _ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv(void);

namespace gfl2
{
namespace gfx
{
    namespace
    {
        enum
        {
            DRAW_UTIL_OBJECT_SIZE = 0x2b8, // gfl2::gfx::DrawUtil::Impl
        };
    } // namespace

    void CreateRenderPipeline(IGLAllocator* pAllocator, u32 width, u32 height, u32 format, u32 unk)
    {
        // var_0066ed34 holds the created pipeline and doubles as the one-shot guard.
        void*& pRenderPipeline = var_0066ed34;

        if (pRenderPipeline != NULL)
        {
            debug::GFLassert(0, 0, 0, 0);
            return;
        }

        _ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv(pAllocator);
        var_006a3b10++;

        // The object comes from the parameter allocator if one is installed,
        // otherwise from the instance allocator, otherwise from the user allocator.
        IGLAllocator* pMemoryAllocator = var_0066ed44;
        if (pMemoryAllocator == NULL)
        {
            pMemoryAllocator = var_0066ed3c;
            if (pMemoryAllocator == NULL)
            {
                pMemoryAllocator = var_0066ed38;
            }
        }

        void* pMemory = pMemoryAllocator->Alloc(DRAW_UTIL_OBJECT_SIZE);
        if (pMemory != 0)
        {
            pMemory = DrawUtil::Impl::InitializeMemory(pMemory, pAllocator, width, height, format, unk);
        }
        pRenderPipeline = pMemory;

        _ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv();
    }
} // namespace gfx
} // namespace gfl2
