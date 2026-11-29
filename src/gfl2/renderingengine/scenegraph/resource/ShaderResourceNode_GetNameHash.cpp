// gfl2::renderingengine::scenegraph::resource::ShaderResourceNode::GetNameHash
// @ 0x004b091c (8-byte retail span, 0x004b091c..0x004b0924).
//
// Slot 5 (+0x14) of the primary vtable returns the word at +0x94 of the node
// unchanged. Nothing is tested, so an unset field is handed back as it stands
// and the caller decides what the word means.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource18ShaderResourceNode7GetNameHashEv
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/resource/ShaderResourceNode.h>

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{
    UNK_RETURN ShaderResourceNode::GetNameHash(void)
    {
        return dwUnk94;
    }
} // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
