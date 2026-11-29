// gfl2::renderingengine::scenegraph::resource::GfBinaryCollisionMdlData::GetDataCount
// @ 0x003390a0 (8-byte retail span, 0x003390a0..0x003390a8).
//
// Reports how many collision entries the packed "gfbcmdl" blob carries. The
// parser stores the count at +0xc while it splits the blob into entries, so this
// is a plain field read; every other accessor in the container is bounded by
// this value.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource24GfBinaryCollisionMdlData7GetDataCountEv
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/resource/GfBinaryCollisionMdlData.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            // Number of entries the blob was parsed into.
            u32 GfBinaryCollisionMdlData::GetDataCount()
            {
                return dwDataCount;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
