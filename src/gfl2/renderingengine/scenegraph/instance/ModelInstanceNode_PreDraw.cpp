// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::PreDraw
// @ 0x00332fec (4-byte retail span, 0x00332fec..0x00332ff0).
//
// Primary vtable slot 10. ModelInstanceNode's own pre-draw hook does nothing:
// the shared draw work belongs to PostDraw, which is why the slot is a bare
// return. It runs for every model instance on the active display list.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode7PreDrawERNS0_8renderer11RenderStateE
#include <gfl2/renderingengine/scenegraph/instance/ModelInstanceNode.h>

void gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::PreDraw(
    ::gfl2::renderingengine::renderer::RenderState& state)
{
    (void)state;
}
