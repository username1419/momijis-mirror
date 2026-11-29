// gfl2::renderingengine::scenegraph::resource::GfBinaryMcnfData::GetDataSize
// @ 0x0033620c (8-byte retail span, 0x0033620c..0x00336214).
//
// Reports the size of the container's single configuration block, which is one
// word by construction: the mcnf chunk has no entry table, so the parser always
// reads one element. Hand-written as a constant rather than measured.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource16GfBinaryMcnfData7GetDataSizeEv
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
            // The mcnf chunk always holds exactly one element.
            u32 GfBinaryMcnfData::GetDataSize()
            {
                return 1;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
