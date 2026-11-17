// gfl2::renderingengine::scenegraph::Node vtable slot 2: plain nodes are not
// transform nodes.  (Also the slot shared by DagNode and instance::CameraNode.)
//
// Retail span 0x004b003c..0x004b0044 (8 bytes).
#include <gfl2/renderingengine/scenegraph/Node.h>

bool gfl2::renderingengine::scenegraph::Node::IsTransformType() const
{
    return false;
}
