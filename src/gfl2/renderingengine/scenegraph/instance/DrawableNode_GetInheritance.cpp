// gfl2::renderingengine::scenegraph::instance::DrawableNode::GetInheritance @
// 0x005ad794 (12-byte retail span, 0x005ad794..0x005ad7a0).
//
// Slot 3 (+0xc) of the primary vtable answers with the class tag, the address of
// the static descriptor record at 0x006a380c. Framework casts compare a node's
// tag against it, and every DrawableNode-derived class overrides the slot with
// its own record.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance12DrawableNode7GetInheritanceEv
#include <nn/types.h>
#include <static_variables.h>
#include <gfl2/renderingengine/scenegraph/instance/DrawableNode.h>

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace instance
{
    void* DrawableNode::GetInheritance()
    {
        return &var_006a380c; // the static descriptor record for DrawableNode
    }
} // namespace instance
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
