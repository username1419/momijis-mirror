// gfl2::gfx::GLMemory::CreateFrameBuffer @ 0x005a25fc (272-byte retail span,
// 0x005a25fc..0x005a270c: 0xf8 bytes of code followed by the literal pool).
//
// Creates the memory object behind one boot-time frame buffer. The surface size
// and the compressed flag come from the format queries; the instance allocator
// is held for the duration of the construction, so the allocator chain cannot be
// torn down while the object is being built, and the reference is dropped again
// once it exists.
//
// Image symbol: _ZN4gfl23gfx8GLMemory17CreateFrameBufferEPvjhhh
//
// Lane: semantic. Retail inlines the allocator-reference pair (including its
// compiled-out asserts, the four-zeroed-argument + `mov r0,r0` barrier blocks)
// and its CreateMemory call carries the surface size and the three spare bytes
// even though CreateMemory re-derives the size from the format id.
#include <nn/types.h>

#include <gfl2/gfx/GFGLBase.h>
#include <gfl2/gfx/GLMemory.h>
#include <gfl2/gfx/ctr/CTRGL.h>

// 0x0035781c / 0x00357840 / 0x003577b4, the surface-description queries, which
// live in Format.cpp without a header.
namespace gfl2
{
namespace gfx
{
    u32 GetFormatWidth(u32 format);
    u32 GetFormatHeight(u32 format);
    bool IsFormatCompressed(u32 format);
} // namespace gfx
} // namespace gfl2

namespace gfl2
{
namespace gfx
{
    GLMemory* GLMemory::CreateFrameBuffer(void* pInstanceAllocator, u32 format, u8 param1, u8 param2, u8 param3)
    {
        u32 width = GetFormatWidth(format);
        u32 height = GetFormatHeight(format);
        bool compressed = IsFormatCompressed(format);

        GLMemory::InstanceAllocator_IncrementReferenceCount(pInstanceAllocator);
        GLMemory* pMemory = GLMemory::CreateMemory(GFGLBase<ctr::CTRGL>::s_Gp, format, width, height, compressed,
                                                   param1, param2, param3);
        GLMemory::InstanceAllocator_DecrementReferenceCount();

        return pMemory;
    }

} // namespace gfx
} // namespace gfl2
