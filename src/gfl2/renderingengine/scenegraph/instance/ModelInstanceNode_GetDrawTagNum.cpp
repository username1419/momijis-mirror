// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::GetDrawTagNum @ 0x003320f0
// (8-byte retail span, 0x003320f0..0x003320f8).
// Slot 7 of the primary table: reports the word at +0x108. UpdateDrawTag (slot 8)
// takes its mesh and draw-tag counts elsewhere (+0xd4 -> +0x78 and +0x32c) and
// never writes this word, so it is filled when the mesh data is bound; only the
// slot's name records what it counts.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode13GetDrawTagNumEv
#include <gfl2/renderingengine/scenegraph/instance/ModelInstanceNode.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace instance
        {
            u32 ModelInstanceNode::GetDrawTagNum()
            {
                return dwUnk108;
            }
        } // namespace instance
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
