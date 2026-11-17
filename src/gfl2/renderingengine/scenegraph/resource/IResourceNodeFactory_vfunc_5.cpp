// gfl2::renderingengine::scenegraph::resource::IResourceNodeFactory::vfunc_5
// @ 0x004b0934 (8-byte retail span, 0x004b0934..0x004b093c).
//
// Base-factory slot 5: reports the word the resource manager stored in the
// factory at +0x08 while registering it. The base implementation only reads it
// back, so subclasses that keep different state there override the slot.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource20IResourceNodeFactory7vfunc_5Ev
//
// The class has no header of its own (other headers only forward-declare it), so
// it is stated here with the single slot this TU defines.
#include <nn/types.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            class IResourceNodeFactory
            {
            public:
                // Declared first so it stays the class' key function; this TU must
                // not emit _ZTV IResourceNodeFactory.
                virtual ~IResourceNodeFactory();

                // +0x00 complete destructor, +0x04 deleting destructor,
                // +0x08 vfunc_1, +0x0c vfunc_2 CreateResourceNode,
                // +0x10 vfunc_3, +0x14 vfunc_4.
                virtual void* vfunc_5();

            private:
                void* pUnk04; // 0x04
                void* pUnk08; // 0x08
            };

            // The word the manager registered the factory under.
            void* IResourceNodeFactory::vfunc_5()
            {
                return pUnk08;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
