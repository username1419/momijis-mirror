// poke_3d::renderer::BloomRenderPath::vfunc_3 @ 0x0042da44 (20-byte retail span,
// 0x0042da44..0x0042da58).
// Releases the object the path holds at +0x0c and is a plain return when that
// slot is still empty. The release routine takes the object and never comes back,
// so retail branches to it instead of linking a frame.
//
// Image symbol: _ZN7poke_3d8renderer15BloomRenderPath7vfunc_3Ev
//
// No class header exists for this type, so the member and its layout are declared
// here. The release routine has no identity in the image yet and keeps its
// address.
#include <nn/types.h>
#include <non_matchings.h>

extern "C" void func_0042d67c(UNK_TYPE* pObject); // release of the +0x0c object, unnamed

namespace poke_3d
{
namespace renderer
{
    struct BloomRenderPath
    {
        u8 aUnk00[0x0c];    // 0x00
        UNK_TYPE* m_pUnk0c; // 0x0c
        void vfunc_3();
    };

    void BloomRenderPath::vfunc_3()
    {
        if (m_pUnk0c != NULL)
        {
            func_0042d67c(m_pUnk0c);
        }
    }
} // namespace renderer
} // namespace poke_3d
