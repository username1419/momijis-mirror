#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_ANIMATIONRESOURCENODEFACTORY_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_ANIMATIONRESOURCENODEFACTORY_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::AnimationResourceNodeFactory (RTTI index 1299, typeinfo 0x00625888), 0x4 bytes.
// Base chain: gfl2::renderingengine::scenegraph::resource::IResourceNodeFactory
// vtables: 0x00647ef0
// Ghidra struct extent 0x1, alignment 4.
class IGLAllocator;

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{
class AnimationResourceNodeFactory
{
public:
    virtual ~AnimationResourceNodeFactory();     // +0x00 0x0033b988 _ZN4gfl215renderingengine10scenegraph8resource28AnimationResourceNodeFactory7vfunc_0Ev

    // The image pins the empty +0x00 slot body under the slot spelling.
    void vfunc_0();
    virtual void CreateResourceNode(IGLAllocator * param_1, void * param_2, u8); // +0x08 0x0033b77c _ZN4gfl215renderingengine10scenegraph8resource28AnimationResourceNodeFactory18CreateResourceNodeEP12IGLAllocatorPvi
    virtual void IsFactoryType(void);                  // +0x0c 0x0033b8d8 _ZN4gfl215renderingengine10scenegraph8resource28AnimationResourceNodeFactory13IsFactoryTypeEijj
    virtual void vfunc_4();                      // +0x10 0x00338280 _ZN4gfl215renderingengine10scenegraph8resource20IResourceNodeFactory7vfunc_4EPv
    virtual void vfunc_5();                      // +0x14 0x004b0934 _ZN4gfl215renderingengine10scenegraph8resource20IResourceNodeFactory7vfunc_5Ev

private:
    // vptr at +0x0
};

typedef char __size_check_AnimationResourceNodeFactory[(sizeof(AnimationResourceNodeFactory) == 0x4) ? 1 : -1];
}
}
}
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_ANIMATIONRESOURCENODEFACTORY_H
