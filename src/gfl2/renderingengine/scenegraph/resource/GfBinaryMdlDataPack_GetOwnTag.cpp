// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlDataPack::GetOwnTag
// @ 0x00337d04 (64-byte retail span, 0x00337d04..0x00337d44; the "gfbmdl" tag
// bytes are the two words the span ends with).
//
// Returns this container's own data tag: the eight bytes "gfbmdl", written into
// the return slot the caller passes in r0. Callers compare the tag against the
// one an entry announces, so every container answers this slot with a constant.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack7GetOwnTagEv
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/resource/GfBinaryMdlDataPack.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            // The container's own tag, built straight into the caller's return slot.
            ExtendedDataTag GfBinaryMdlDataPack::GetOwnTag()
            {
                return ExtendedDataTag("gfbmdl");
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
