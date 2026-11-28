// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::StateChangeCallBack
// @ 0x00332bc0 (4-byte retail span, 0x00332bc0..0x00332bc4).
//
// Slot 6 (+0x18) of the primary vtable. The base model instance keeps no state
// that a change notification would have to refresh, so the hook is a bare
// return; the derived model nodes override it.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode19StateChangeCallBackEj
#include <nn/types.h>
#include <gfl2/renderingengine/scenegraph/instance/ModelInstanceNode.h>

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace instance
{
    void ModelInstanceNode::StateChangeCallBack(u32 uState)
    {
        (void)uState;
    }
} // namespace instance
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
