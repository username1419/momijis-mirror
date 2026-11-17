// gfl2::renderingengine::scenegraph::resource::IResourceNodeFactory::vfunc_4 @
// 0x00338280 (8-byte retail span, 0x00338280..0x00338288).
// Slot 4 (+0x10) of the factory interface vtable, the setter for the word at
// +0x8: it stores its argument there and nothing else. The constructor at
// 0x00338288 leaves that slot zeroed for the derived object to fill in, and
// vfunc_5 hands the stored value back, so the pair is one plain member.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource20IResourceNodeFactory7vfunc_4EPv
//
// Pin record respelled: was _ZN4gfl215renderingengine10scenegraph8resource20IResourceNodeFactory7vfunc_4Ev.
#include <gfl2/renderingengine/scenegraph/resource/IResourceNodeFactory.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            void IResourceNodeFactory::vfunc_4(void* pValue)
            {
                pUnk8 = pValue;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
