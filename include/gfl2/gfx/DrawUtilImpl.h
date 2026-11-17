#ifndef MOMIJIS_GFL2_GFX_DRAWUTILIMPL_H
#define MOMIJIS_GFL2_GFX_DRAWUTILIMPL_H

#include <nn/types.h>

#include <gfl2/gfx/GLMemory.h>

namespace gfl2
{
namespace gfx
{
class IGLAllocator;

namespace DrawUtil
{
// gfl2::gfx::DrawUtil::Impl (typeinfo 0x006260f4, vtable 0x00648fa8, extent
// 0x2b8). It derives from GLMemory, whose vptr (0x00648fd0) is live only during
// the construction body. Only the entry points below are declared here; the
// members are reached through the raw offsets documented in the .cpp files
// because no layout has been recovered yet.
class Impl : public GLMemory
{
public:
    // Publishes the GLMemory vptr and the allocator it picks, then this class's
    // vptr. Retail inlines exactly that sequence in InitializeMemory; going
    // through the real base constructor costs a call and keeps the side effects.
    Impl()
    {
    }

    virtual ~Impl(); // 0x003576d8 / 0x00357688; key function, defined in the raw stubs

    // 0x0035609c - build one slot (index 0..1) of the draw utility.
    bool Initialize(IGLAllocator* pAllocator, s32 index, u32 vertexCount, s32 poolCount);

    // 0x003574d8 - the construction body (Ghidra calls it GLMemory::InitializeMemory).
    // `unk` is a float bit pattern: retail keeps it in a core register (base
    // AAPCS), so it must not be declared f32 or the argument moves to s0.
    static void* InitializeMemory(void* pMemory, IGLAllocator* pAllocator, u32 width, u32 height, u32 format,
                                  u32 unk);

    // 0x00355ea4 - the slot's 3x4 matrix. A member (the mangled symbol carries no
    // parameter for `this`).
    void SetMatrix34(const f32* pMatrix34);
};
} // namespace DrawUtil
} // namespace gfx
} // namespace gfl2

#endif // MOMIJIS_GFL2_GFX_DRAWUTILIMPL_H
