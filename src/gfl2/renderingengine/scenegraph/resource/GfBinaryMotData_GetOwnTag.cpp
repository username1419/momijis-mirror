// gfl2::renderingengine::scenegraph::resource::GfBinaryMotData::GetOwnTag @ 0x00335160
// (64-byte retail span, 0x00335160..0x003351a0; the "gfbmot" tag bytes are the
// two words the span ends with).
//
// Returns this container's own data tag: the eight bytes "gfbmot", written into
// the return slot the caller passes in r0. A motion container holds one motion
// per blob, so the tag is a constant and nothing in the node is read.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData7GetOwnTagEv
//
// Lane: cpp. ExtendedDataTag's inline constructor zeroes both tag words and
// copies the name byte by byte, which is exactly the retail sequence, and the
// class is returned through the indirect slot armcc uses for a type with a
// user-declared constructor.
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

ExtendedDataTag GfBinaryMotData::GetOwnTag()
{
    return ExtendedDataTag("gfbmot");
}

} // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
