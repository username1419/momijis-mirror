#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_SHADERRESOURCENODEFACTORY_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_SHADERRESOURCENODEFACTORY_H

#include <nn/types.h>
#include <gfl2/gfx/IGLAllocator.h>

// gfl2::renderingengine::scenegraph::resource::ShaderResourceNodeFactory, the
// per-resource factory the resource manager registers. Only the vptr and the
// allocator the factory is released through are modelled, so no translation unit
// emits its vtable.
namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{
class ShaderResourceNodeFactory
{
public:
    // Releases this factory through the allocator it was created with. It is the
    // deleting-destructor slot (+0x04) of the factory vtable, which retail reaches
    // through the resource manager rather than through a C++ delete.
    void vfunc_1(void);                   // +0x04 0x00339a80 ~ShaderResourceNodeFactory deleting

private:
    void* vtablePointer;                  // 0x00
    gfx::IGLAllocator* pAllocator;        // 0x04
};
}
}
}
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_SHADERRESOURCENODEFACTORY_H
