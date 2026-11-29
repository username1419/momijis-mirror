// gfl2::renderingengine::scenegraph::resource::ResourceNode::GetInheritance @
// 0x005ad824 (12-byte retail span, 0x005ad824..0x005ad830): hands back the class
// tag, the address of the static Inheritance record at 0x006a38a8, which the
// framework compares a node's tag against before casting it. Every
// ResourceNode-derived class answers the same slot with its own record.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource12ResourceNode7GetInheritanceEv
#include <nn/types.h>
#include <static_variables.h>
#include <gfl2/renderingengine/scenegraph/resource/ResourceNode.h>

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{
    void* ResourceNode::GetInheritance(void)
    {
        return &var_006a38a8; // the static Inheritance record (GetInheritance)
    }
} // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
