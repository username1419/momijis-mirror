// poke_3d::renderer::EdgeMapSceneRenderPath::GetDrawableNode @ 0x0042f414 (8-byte retail
// span, 0x0042f414..0x0042f41c).
// Returns the address the slot publishes at +0x38, which the caller uses as the
// edge-map node of the path.
//
// Image symbol: _ZN7poke_3d8renderer22EdgeMapSceneRenderPath7GetDrawableNodeEv
//
// The class header declares the slot as void; retail returns the address, so the
// member is declared here with the return type retail keeps in r0.
#include <nn/types.h>
#include <non_matchings.h>

namespace poke_3d
{
namespace renderer
{
    struct EdgeMapSceneRenderPath
    {
        u8 aUnk00[0x38];  // 0x00
        UNK_TYPE m_unk38; // 0x38
        UNK_TYPE* GetDrawableNode();
    };

    UNK_TYPE* EdgeMapSceneRenderPath::GetDrawableNode()
    {
        return &m_unk38;
    }
} // namespace renderer
} // namespace poke_3d
