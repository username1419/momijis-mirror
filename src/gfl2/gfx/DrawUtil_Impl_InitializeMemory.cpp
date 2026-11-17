// gfl2::gfx::DrawUtil::Impl::InitializeMemory @ 0x003574d8 (364-byte retail
// span, 0x003574d8..0x00357644; Ghidra files it as
// gfl2::gfx::GLMemory::InitializeMemory). Construction body of the draw-utility
// object: constructs the real Impl (whose base constructor publishes the
// GLMemory vptr and picks the allocator, then its own vptr), builds the two
// 0xd0-byte matrix blocks and the two 0x48-byte draw slots in place, and - when
// a size was given - clears the 27 scalar fields, stores the description words
// and hands the object to Impl::Initialize.
// Called only from gfl2::gfx::CreateRenderPipeline, on the 0x2b8-byte block it
// allocated.
//
// Image symbol:
// _ZN4gfl23gfx8DrawUtil4Impl16InitializeMemoryEPvPNS0_12IGLAllocatorEjjjj
//
// The object has no recovered layout (DrawUtilImpl.h declares only the two entry
// points), so the members are reached through the offsets Ghidra recovered; each
// store below carries its offset.
//
// The fifth parameter is the float bit pattern +0x1f4 receives: retail loads it
// with `vldr s16` but the pinned image symbol ends in four `j`s (u32), so it must
// stay u32 here.
//
// Lane: semantic. Retail inlines the whole GLMemory construction; the port calls
// the existing GLMemory constructor, so the section is 296 of the 364 bytes. The
// register allocation also differs: retail saves eight registers with a 0x8-byte
// frame and interleaves the description stores with the tail of the 27 field
// clears, while armcc 4.1 needs seven registers and a 0x4-byte frame here.
#include <new>

#include <nn/types.h>
#include <gfl2/gfx/DrawUtilImpl.h>
#include <gfl2/gfx/IGLAllocator.h>
#include <cstring.h>

// __aeabi_vec_ctor_nocookie_nodtor(dest, ctor, elementSize, count) - armcc's
// in-place array construction helper (libc runtime, no stub region).
extern "C" void* __aeabi_vec_ctor_nocookie_nodtor(void* pDest, void* pCtor, u32 size, u32 count);

namespace gfl2
{
namespace gfx
{
    namespace DrawUtil
    {
        namespace
        {
            enum
            {
                MATRIX_BLOCK_SIZE = 0xd0, // matrix block, ctor 0x00355f7c
                MATRIX_BLOCK_COUNT = 2,
                DRAW_SLOT_SIZE = 0x48, // draw slot, ctor 0x003553e0
                DRAW_SLOT_COUNT = 2,
            };
        } // namespace

        void* Impl::InitializeMemory(void* pMemory, IGLAllocator* pAllocator, u32 width, u32 height, u32 format,
                                     u32 unk)
        {
            // Retail keeps the object base in r4 across both array constructions and only
            // re-derives it from the second helper's result.
            u8* pThis = (u8*)new (pMemory) Impl();
            *(u32*)(pThis + 0x10) = 0;
            *(u8*)(pThis + 0x14) = 0;

            // ---- in-place matrix blocks at +0x50, then draw slots at +0x1a0 ----
            void* pMatrixBlocks = __aeabi_vec_ctor_nocookie_nodtor(pThis + 0x50, (void*)0x00355f7c, MATRIX_BLOCK_SIZE,
                                                                   MATRIX_BLOCK_COUNT);
            void* pDrawSlots = __aeabi_vec_ctor_nocookie_nodtor((u8*)pMatrixBlocks + 0x1a0, (void*)0x003553e0,
                                                                DRAW_SLOT_SIZE, DRAW_SLOT_COUNT);
            pThis = (u8*)pDrawSlots - 0x1f0;

            if (width == 0 || height == 0)
            {
                return pThis;
            }

            // ---- 27 scalar fields, in retail's store order (not address order) ----
            *(u32*)(pThis + 0x1f8) = 0;
            *(u32*)(pThis + 0x204) = 0;
            *(u32*)(pThis + 0x208) = 0;
            *(u32*)(pThis + 0x18) = 0;
            *(u32*)(pThis + 0x30) = 0;
            *(u32*)(pThis + 0x34) = 0;
            *(u32*)(pThis + 0x38) = 0;
            *(u32*)(pThis + 0x3c) = 0;
            *(u32*)(pThis + 0x2a0) = 0;
            *(u32*)(pThis + 0x2a4) = 0;
            *(u32*)(pThis + 0x20) = 0;
            *(u32*)(pThis + 0x24) = 0;
            *(u32*)(pThis + 0x238) = 0;
            *(u32*)(pThis + 0x23c) = 0;
            *(u32*)(pThis + 0x240) = 0;
            *(u32*)(pThis + 0x24c) = 0;
            *(u32*)(pThis + 0x250) = 0;
            *(u32*)(pThis + 0x1c) = 0;
            *(u32*)(pThis + 0x0c) = 0;
            *(u32*)(pThis + 0x40) = 0;
            *(u32*)(pThis + 0x44) = 0;
            *(u32*)(pThis + 0x48) = 0;
            *(u32*)(pThis + 0x4c) = 0;
            *(u32*)(pThis + 0x2a8) = 0;
            *(u32*)(pThis + 0x2ac) = 0;
            *(u32*)(pThis + 0x28) = 0;
            *(u32*)(pThis + 0x2c) = 0;

            // ---- published description: format, size, the float word, the allocator ----
            *(u32*)(pThis + 0x1f0) = format;
            *(u32*)(pThis + 0x2b0) = width;
            *(u32*)(pThis + 0x2b4) = height;
            // Kept as a float store: retail writes +0x1f4 with `vstr s16` and the extra
            // vmov is what fills the span. A plain u32 store matches the value but not
            // the size.
            *(f32*)(pThis + 0x1f4) = *(f32*)&unk;
            *(void**)(pThis + 0x08) = pAllocator;

            ((Impl*)pThis)->Initialize(pAllocator, 0, format, (s32)unk);
            return pThis;
        }
    } // namespace DrawUtil
} // namespace gfx
} // namespace gfl2
