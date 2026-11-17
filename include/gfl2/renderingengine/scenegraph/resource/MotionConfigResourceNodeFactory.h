#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_MOTIONCONFIGRESOURCENODEFACTORY_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_MOTIONCONFIGRESOURCENODEFACTORY_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::MotionConfigResourceNodeFactory
// (typeinfo 0x00625868).  0xc bytes.  Base chain:
// resource::IResourceNodeFactory (slots 4 and 5 at 0x00338280 / 0x004b0934).
//
// One of the fourteen factories ResourceManager::Create registers. Its primary
// vtable group 0x00647ea0 (vptr 0x00647ea8) holds no destructor of its own, so
// the vptr is a plain member here and only the allocator it is released through
// is modelled:
//   +0x00 0x0033bdb0 vfunc_0 empty
//   +0x04 0x0033bd9c vfunc_1, hands the factory back to its allocator
//   +0x08 0x0033bb50 vfunc_2 CreateResourceNode
//   +0x0c 0x0033bd00 vfunc_3 IsFactoryType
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
        class MotionConfigResourceNodeFactory
        {
        public:
            void vfunc_0();                                     // +0x00 0x0033bdb0, the slot's empty body

        private:
            void* vtablePointer;                                // 0x00
            gfx::IGLAllocator* pAllocator;                      // 0x04
            void* m_unk08;                                      // 0x08
        };

        typedef char __size_check_MotionConfigResourceNodeFactory
            [(sizeof(MotionConfigResourceNodeFactory) == 0xc) ? 1 : -1];
    } // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_MOTIONCONFIGRESOURCENODEFACTORY_H
