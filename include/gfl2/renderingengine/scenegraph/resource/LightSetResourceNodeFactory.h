#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_LIGHTSETRESOURCENODEFACTORY_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_LIGHTSETRESOURCENODEFACTORY_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::LightSetResourceNodeFactory
// (typeinfo 0x00625858).  0xc bytes.
//
// One of the fourteen factories ResourceManager::Create registers.  It owns no
// nodes: it allocates each LightSetResourceNode from the IGLAllocator at +0x4,
// which is why its teardown hands itself back to that allocator.
// Primary vtable group 0x00647e88 (vptr 0x00647e90), six slots:
//   +0x00 0x0033abd0 ~LightSetResourceNodeFactory complete
//   +0x04 0x0033abbc vfunc_1, hands the factory back to its allocator
//   +0x08 0x0033a99c vfunc_2 CreateResourceNode
//   +0x0c 0x0033ab1c vfunc_3 IsFactoryType
//   +0x10 0x00338280 vfunc_4
//   +0x14 0x004b0934 vfunc_5
//
// Slot 0 is the destructor, so no TU that defines a later slot emits the vtable.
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
        class LightSetResourceNodeFactory
        {
        public:
            virtual ~LightSetResourceNodeFactory();             // +0x00 complete, +0x04 deleting
            virtual void vfunc_1();                             // +0x04 0x0033abbc

        private:
            gfx::IGLAllocator* pAllocator;                      // 0x04
            void* m_unk08;                                      // 0x08
        };

        typedef char __size_check_LightSetResourceNodeFactory[(sizeof(LightSetResourceNodeFactory) == 0xc) ? 1 : -1];
    } // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_LIGHTSETRESOURCENODEFACTORY_H
