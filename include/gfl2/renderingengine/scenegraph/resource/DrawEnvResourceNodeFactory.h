#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_DRAWENVRESOURCENODEFACTORY_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_DRAWENVRESOURCENODEFACTORY_H

#include <nn/types.h>

#include <gfl2/gfx/IGLAllocator.h>

// gfl2::renderingengine::scenegraph::resource::DrawEnvResourceNodeFactory,
// derived from IResourceNodeFactory.  Primary vtable group 0x006480a0-family;
// the factory's only state is the IGLAllocator it creates nodes from at +0x4.
//
// Slot 0 is the class's key function and stays asm, so no TU that defines a
// later slot emits _ZTVDrawEnvResourceNodeFactory.
namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{
class DrawEnvResourceNodeFactory
{
public:
    virtual void vfunc_0();                                      // +0x00 0x00339cbc empty
    virtual void vfunc_1();                                      // +0x04 0x00339ca8 release
    virtual void* CreateResourceNode(void* pHeap, void* pRequest, u32 arg);  // +0x08 0x00339a98 CreateResourceNode
    virtual bool IsFactoryType(u32 lowWord, u32 highWord);             // +0x0c 0x00339c0c own tag test

private:
    gfl2::gfx::IGLAllocator* pAllocator;                         // 0x04
};
}
}
}
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_DRAWENVRESOURCENODEFACTORY_H
