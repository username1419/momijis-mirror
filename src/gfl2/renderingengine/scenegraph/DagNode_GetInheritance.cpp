// gfl2::renderingengine::scenegraph::DagNode::GetInheritance @ 0x005ad770 (12-byte
// retail span, 0x005ad770..0x005ad77c).
//
// Slot 3 (+0xc) of the primary vtable answers with the class tag, the address of
// the static descriptor record at 0x006a37e8. Framework casts compare a node's
// tag against it, and every DagNode-derived class overrides the slot with its
// own record.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph7DagNode7GetInheritanceEv
#include <nn/types.h>
#include <static_variables.h>
#include <gfl2/renderingengine/scenegraph/DagNode.h>

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
    void* DagNode::GetInheritance()
    {
        return &var_006a37e8; // the static descriptor record for DagNode
    }
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
