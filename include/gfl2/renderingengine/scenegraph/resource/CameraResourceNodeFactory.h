#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_CAMERARESOURCENODEFACTORY_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_CAMERARESOURCENODEFACTORY_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::CameraResourceNodeFactory
// (vtable group 0x00647d90, vptr 0x00647d98).
//
// One of the factories ResourceManager::Create registers.  It owns no nodes: it
// allocates each CameraResourceNode from the IGLAllocator at +0x4, which is why
// its teardown hands the factory itself back to that allocator.
// Slots:
//   +0x00 0x0033972c ~CameraResourceNodeFactory complete
//   +0x04 0x00339718 vfunc_1, hands the factory back to its allocator
//   +0x08 0x00339508 vfunc_2 CreateResourceNode
//   +0x0c 0x0033967c vfunc_3 IsFactoryType
//
// Slot 0 is the destructor, so no TU that defines a later slot emits the vtable.
// Only the allocator word is modelled here; nothing in this batch reads past it.
namespace gfl2
{
namespace gfx
{
    class IGLAllocator;
}

namespace renderingengine
{
namespace scenegraph
{
    namespace resource
    {
        class CameraResourceNodeFactory
        {
        public:
            virtual ~CameraResourceNodeFactory();               // +0x00 complete, +0x04 deleting
            virtual void vfunc_1();                             // +0x04 0x00339718

        private:
            gfx::IGLAllocator* pAllocator;                      // 0x04
        };
    } // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_CAMERARESOURCENODEFACTORY_H
