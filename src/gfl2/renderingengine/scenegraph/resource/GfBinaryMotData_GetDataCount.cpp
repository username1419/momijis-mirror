// gfl2::renderingengine::scenegraph::resource::GfBinaryMotData::GetDataCount
// @ 0x003351c4 (8-byte retail span, 0x003351c4..0x003351cc).
//
// Reports how many entries the container holds. A motion chunk always wraps
// exactly one animation, so this is a constant and not a field read; the parser
// uses it to fill in its entry table.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData7GetDataCountEv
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
            // One motion per container.
            u32 GfBinaryMotData::GetDataCount()
            {
                return 1;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
