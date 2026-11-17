#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_LOCATORRESOURCENODEFACTORY_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_LOCATORRESOURCENODEFACTORY_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::LocatorResourceNodeFactory
// (typeinfo 0x00625860).  0xc bytes.  Base chain:
// resource::IResourceNodeFactory (slots 4 and 5 at 0x00338280 / 0x004b0934).
//
// One of the fourteen factories ResourceManager::Create registers. Its primary
// vtable group 0x00647e38 (vptr 0x00647e40) holds no destructor of its own, so
// the vptr is a plain member here and only the allocator it is released through
// is modelled:
//   +0x00 0x0033a5b4 vfunc_0 empty
//   +0x04 0x0033a5a0 vfunc_1, hands the factory back to its allocator
//   +0x08 0x0033a354 vfunc_2 CreateResourceNode
//   +0x0c 0x0033a504 vfunc_3 IsFactoryType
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
        class LocatorResourceNodeFactory
        {
        public:
            void vfunc_0();                                     // +0x00 0x0033a5b4, the slot's empty body
            void vfunc_1();                                     // +0x04 0x0033a5a0, hands the factory back to its allocator

        private:
            void* vtablePointer;                                // 0x00
            gfx::IGLAllocator* pAllocator;                      // 0x04
            void* m_unk08;                                      // 0x08
        };

        typedef char __size_check_LocatorResourceNodeFactory[(sizeof(LocatorResourceNodeFactory) == 0xc) ? 1 : -1];
    } // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_LOCATORRESOURCENODEFACTORY_H
