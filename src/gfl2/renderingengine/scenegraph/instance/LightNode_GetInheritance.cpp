// gfl2::renderingengine::scenegraph::instance::LightNode::GetInheritance @ 0x005ad818
// (12-byte retail span, 0x005ad818..0x005ad824).
//
// Slot 3 (+0xc) of the primary vtable answers with the class tag, the address of
// the static descriptor record at 0x006a389c. Framework casts compare a node's
// tag against it, and every LightNode-derived class overrides the slot with its
// own record.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance9LightNode7GetInheritanceEv
#include <nn/types.h>
#include <static_variables.h>
#include <gfl2/renderingengine/scenegraph/instance/LightNode.h>

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace instance
{
    void* LightNode::GetInheritance()
    {
        return &var_006a389c; // the static descriptor record for LightNode
    }
} // namespace instance
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
