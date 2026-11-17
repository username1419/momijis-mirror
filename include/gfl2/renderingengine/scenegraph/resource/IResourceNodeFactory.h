#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_IRESOURCENODEFACTORY_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_IRESOURCENODEFACTORY_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::IResourceNodeFactory (vtable
// group 0x00648fc8, vptr 0x00648fd0), 0xc bytes: the interface the resource-node
// factories implement. The constructor at 0x00338288 stores the vptr, picks the
// allocator at +0x4 and zeroes the word at +0x8 that vfunc_4 fills and vfunc_5
// returns.
//
// Only the slots this tree defines out of line are declared, in retail's order:
// the destructor at +0x00 keeps the key function on the destructor, and the
// setter is slot 4 (+0x10). Slots 2 and 3 are not modelled here.
namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
    namespace resource
    {
        class IGLAllocator;

        class IResourceNodeFactory
        {
        public:
            virtual ~IResourceNodeFactory();    // +0x00
            virtual void vfunc_4(void* pValue); // +0x10 0x00338280

        private:
            IGLAllocator* pAllocator; // 0x4
            void* pUnk8;              // 0x8 vfunc_5 hands this back
        };
    } // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_IRESOURCENODEFACTORY_H
