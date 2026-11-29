// gfl2::renderingengine::scenegraph::resource::GfBinaryTexData::GetOwnTag @
// 0x0033549c (64-byte retail span, 0x0033549c..0x003354dc; the last 8 bytes are
// the "gfbtex" literal the copy loop walks).
//
// Vtable slot 6 (+0x18), the container's own data tag. It builds "gfbtex" in
// place over the eight bytes the caller handed it: the tag is zeroed, then
// copied byte by byte until the NUL or the eighth byte, which is the same shape
// ExtendedDataTag's constructor applies to its own storage. The scene graph uses
// the tag to tell which parser produced the blob.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData7GetOwnTagEv
#include <new>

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
            // Only the tag slot is needed here; the class itself belongs to the
            // texture parser, which has no header yet.
            class GfBinaryTexData
            {
            public:
                void GetOwnTag(void); // +0x18
            };

            // Builds the container's own tag over the eight bytes it is given.
            void GfBinaryTexData::GetOwnTag(void)
            {
                new (this) ExtendedDataTag("gfbtex");
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
