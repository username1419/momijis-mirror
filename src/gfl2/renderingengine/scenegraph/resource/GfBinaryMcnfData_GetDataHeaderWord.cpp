// gfl2::renderingengine::scenegraph::resource::GfBinaryMcnfData::GetDataHeaderWord
// @ 0x00336268 (8-byte retail span, 0x00336268..0x00336270).
//
// Returns the "mcnf" header word, which this container never carries: the block
// is a single configuration record with no counted header of its own, so the
// parser always reads zero here and falls back to its default material.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource16GfBinaryMcnfData7GetDataHeaderWordEv
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/resource/GfBinaryMcnfData.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            // No header word exists in this container.
            u32 GfBinaryMcnfData::GetDataHeaderWord()
            {
                return 0;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
