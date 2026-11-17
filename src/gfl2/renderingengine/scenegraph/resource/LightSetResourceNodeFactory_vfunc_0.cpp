// gfl2::renderingengine::scenegraph::resource::LightSetResourceNodeFactory::vfunc_0
// @ 0x0033abd0 (4-byte retail span, 0x0033abd0..0x0033abd4).
//
// Slot 0 of the factory table. The factory owns nothing that needs releasing
// (the resource manager frees the object through IGLAllocator::Free in the
// deleting slot), so the complete-object destructor is empty.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource27LightSetResourceNodeFactory7vfunc_0Ev
//
// include/gfl2/renderingengine/scenegraph/resource/LightSetResourceNodeFactory.h
// declares slot 0 as the destructor, so the pinned vfunc_0 spelling is stated
// here in a TU-local restatement of the class.
#include <nn/types.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            class LightSetResourceNodeFactory
            {
            public:
                // Declared first, undefined, so it stays the class' key function and
                // this TU does not emit _ZTVLightSetResourceNodeFactory.
                virtual ~LightSetResourceNodeFactory();

                // +0x04 vfunc_1 hands the factory to its allocator,
                // +0x08 vfunc_2 CreateResourceNode, +0x0c vfunc_3,
                // +0x10 vfunc_4, +0x14 vfunc_5.
                virtual void vfunc_0();

            private:
                void* pAllocator; // 0x04
            };

            // Nothing to tear down.
            void LightSetResourceNodeFactory::vfunc_0() {}
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
