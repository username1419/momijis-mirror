// gfl2::renderingengine::scenegraph::resource::TextureResourceNode::GetNameHash @
// 0x004b092c (8-byte retail span, 0x004b092c..0x004b0934).
//
// Slot 5 (+0x14) hands back the word at +0x74 unchanged. Nothing in the tree
// types the slot or the field, so what the word holds is unproven.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource19TextureResourceNode7GetNameHashEv
//
// Lane: cpp. A single member load, which is the whole retail span.
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/resource/TextureResourceNode.h>

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{

void* TextureResourceNode::GetNameHash(void)
{
    return this->pUnk74;
}

} // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
