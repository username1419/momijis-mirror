#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_BLENDSHAPEANIMATIONRESOURCENODEFACTORY_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_BLENDSHAPEANIMATIONRESOURCENODEFACTORY_H

#include <nn/types.h>

#include <gfl2/gfx/IGLAllocator.h>

// gfl2::renderingengine::scenegraph::resource::BlendShapeAnimationResourceNodeFactory
// (typeinfo 0x006258d4, vptr 0x00647f9c), 0xc bytes.
//
// ResourceManager::Create (0x00335c2c) allocates this factory with
// CreateResource(0x0c, 0x00647f9c), so the object carries its own vptr, the
// allocator it was built from at +0x4 and one word nothing here reads.
//
// Slots: 0 complete destructor 0x0033c258, 1 deleting destructor 0x0033c244,
// 2 CreateResourceNode 0x0033bfc8, 3 IsFactoryType 0x0033c1a4, and 4/5 from
// resource::IResourceNodeFactory (0x00338280 / 0x004b0934). Slots 2..5 are not
// declared here; declaring the destructor first is what keeps slot 1 off the
// key-function slot.
namespace gfl2
{
    namespace renderingengine
    {
        namespace scenegraph
        {
            namespace resource
            {
                class BlendShapeAnimationResourceNodeFactory
                {
                public:
                    virtual ~BlendShapeAnimationResourceNodeFactory(); // +0x00
                    virtual void vfunc_1();                            // +0x04 deleting-destructor slot

                private:
                    gfl2::gfx::IGLAllocator* pAllocator; // 0x4 the allocator that built the object
                    void* m_unk08;                       // 0x8 Read by no slot in this batch.
                };

                typedef char __size_check_BlendShapeAnimationResourceNodeFactory
                    [(sizeof(BlendShapeAnimationResourceNodeFactory) == 0xc) ? 1 : -1];
            }
        }
    }
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_BLENDSHAPEANIMATIONRESOURCENODEFACTORY_H
