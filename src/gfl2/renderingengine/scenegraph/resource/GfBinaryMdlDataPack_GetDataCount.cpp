// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlDataPack::GetDataCount @
// 0x00337d68 (8-byte retail span, 0x00337d68..0x00337d70).
//
// Vtable slot 2 (+0x08), the container's entry count. A packed model holds the
// single motion-plus-model blob it was parsed from, so the count is the constant
// 1 and `this` is never read. The resource manager asks for it before resolving
// entry 0 through vfunc_3.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack7GetDataCountEv
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/resource/GfBinaryMdlDataPack.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            // One packed model per container.
            u32 GfBinaryMdlDataPack::GetDataCount()
            {
                return 1;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
