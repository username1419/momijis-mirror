// gfl2::renderingengine::scenegraph::resource::ArrayResourceNode::GetInheritance
// @ 0x005ad83c (12-byte retail span, 0x005ad83c..0x005ad848).
//
// Hands back the class tag, the address of the static Inheritance record at
// 0x006a38c0, which the framework compares a node's tag against before casting
// it to an array node. The body ignores `this`; the +8 sub-vtable's copy of the
// slot answers with the same record.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource17ArrayResourceNode7GetInheritanceEv
#include <nn/types.h>
#include <static_variables.h>
#include <gfl2/renderingengine/scenegraph/resource/ArrayResourceNode.h>

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{
    void* ArrayResourceNode::GetInheritance(void)
    {
        return &var_006a38c0; // the static Inheritance record (GetInheritance)
    }
} // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
