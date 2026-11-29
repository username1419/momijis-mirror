// gfl2::renderingengine::scenegraph::resource::DrawEnvResourceNode::GetNameHash
// @ 0x004b0924 (8-byte retail span, 0x004b0924..0x004b092c).
//
// Returns the hash of the node's name, cached at +0x70 when the name is set.
// The scene graph walks its nodes through this slot to match one by name
// without touching the 0x40-byte name buffer.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource19DrawEnvResourceNode7GetNameHashEv
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/resource/DrawEnvResourceNode.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            // Returns the cached hash of the node's name.
            u32 DrawEnvResourceNode::GetNameHash()
            {
                return dwNameHash;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
