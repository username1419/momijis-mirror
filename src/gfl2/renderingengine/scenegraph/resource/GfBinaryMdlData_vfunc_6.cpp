// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlData::vfunc_6
// @ 0x00334fc4 (64-byte retail span, 0x00334fc4..0x00335004; the "gfbmdl" tag
// bytes are the two words the span ends with).
//
// Returns this model container's own data tag: the eight bytes "gfbmdl", built
// straight into the return slot the caller passes. Readers compare the tag with
// the one an entry announces, so every GfBinary* container answers this slot
// with a constant.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlData7vfunc_6Ev
//
// The class has no header of its own, so it is stated here with the single slot
// this TU defines; the tag type is the one the packed container owns.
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
            class GfBinaryMdlData
            {
            public:
                // Declared first so it stays the class' key function; this TU must
                // not emit _ZTVGfBinaryMdlData.
                virtual ~GfBinaryMdlData();

                // +0x08 vfunc_2 GetDataCount, +0x0c vfunc_3 GetData,
                // +0x10 vfunc_4 GetDataSize, +0x14 vfunc_5 GetDataTag,
                // +0x1c vfunc_7 HasData, +0x20 vfunc_8 GetDataHeaderWord.
                virtual ExtendedDataTag vfunc_6(); // +0x18 GetOwnTag
            };

            // The model container's own tag.
            ExtendedDataTag GfBinaryMdlData::vfunc_6()
            {
                return ExtendedDataTag("gfbmdl");
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
