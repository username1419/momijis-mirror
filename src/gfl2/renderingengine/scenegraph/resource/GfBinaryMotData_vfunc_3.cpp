// gfl2::renderingengine::scenegraph::resource::GfBinaryMotData::vfunc_3
// @ 0x003351bc (8-byte retail span, 0x003351bc..0x003351c4).
//
// Returns the motion blob itself. A motion container wraps exactly one chunk, so
// the slot takes no index; the parser's only use of it is to hand the parsed blob
// to the animation builder.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData7vfunc_3Ev
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/resource/GfBinaryMotData.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            // The single blob this container was built around.
            void* GfBinaryMotData::vfunc_3()
            {
                return pData;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
