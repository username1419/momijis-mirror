#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_DRAWENVNODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_DRAWENVNODE_H

#include <gfl2/renderingengine/scenegraph/instance/CullingObjectNode.h>

// gfl2::renderingengine::scenegraph::instance::DrawEnvNode.
//
// Base: CullingObjectNode (its destructor 0x0032ee60 tails into
// CullingObjectNode's complete-object destructor). Primary vtable 0x00647528
// (vptr 0x00647530), the NodeTrait copy at +8 is 0x0064754c.
//
// Only slot 6 is defined here; the rest of the class is unmodelled.
namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace instance
{
class DrawEnvNode : public CullingObjectNode
{
public:
    virtual ~DrawEnvNode();    // +0x00 0x0032ee60 complete, +0x04 deleting
    virtual void GetInheritance_Thunk();    // +0x18 0x003311f4, shared with the other nodes
    virtual void vfunc_6();                 // +0x18, overrides CullingObjectNode

private:
    u8 m_reservedB0[0x8c4];    // 0xb0
    void* pEnv974;             // 0x974 released by the destructor
    void* pEnv978;             // 0x978 released by the destructor
};

typedef char __size_check_DrawEnvNode[(sizeof(DrawEnvNode) == 0x97c) ? 1 : -1];
} // namespace instance
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_DRAWENVNODE_H
