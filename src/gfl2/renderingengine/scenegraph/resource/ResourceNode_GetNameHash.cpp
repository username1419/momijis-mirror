// gfl2::renderingengine::scenegraph::resource::ResourceNode::GetNameHash @
// 0x004b03a8 (8-byte retail span, 0x004b03a8..0x004b03b0): the name hash of a
// resource node. A plain resource node is unnamed, so the answer is zero and the
// subclasses that do carry a name override this slot.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource12ResourceNode7GetNameHashEv
#include <nn/types.h>
#include <gfl2/renderingengine/scenegraph/resource/ResourceNode.h>

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{
    void* ResourceNode::GetNameHash(void)
    {
        return NULL;
    }
} // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
