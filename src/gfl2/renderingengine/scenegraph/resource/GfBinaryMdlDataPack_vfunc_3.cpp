// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlDataPack::vfunc_3
// @ 0x00337d60 (8-byte retail span, 0x00337d60..0x00337d68).
//
// The GetData slot of the packed model container. A pack holds exactly one blob
// and ignores the entry index the caller passes, so it hands back the pointer at
// +0x04 unchanged.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack7vfunc_3Ev
//
// include/gfl2/renderingengine/scenegraph/resource/GfBinaryMdlDataPack.h spells
// the slot `vfunc_3(u32 index)`, but the image symbol has no parameter (the
// index is unused in retail), so the class is restated here under the pinned
// spelling.
#include <nn/types.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            class GfBinaryMdlDataPack
            {
            public:
                // Declared first so it stays the class' key function; this TU must
                // not emit _ZTVGfBinaryMdlDataPack.
                virtual ~GfBinaryMdlDataPack();

                // +0x08 vfunc_2 GetDataCount, +0x0c vfunc_3 GetData,
                // +0x10 vfunc_4 GetDataSize, +0x14 vfunc_5 GetDataTag,
                // +0x18 vfunc_6 GetOwnTag, +0x1c vfunc_7 HasData,
                // +0x20 vfunc_8 GetDataHeaderWord.
                virtual void* vfunc_3();

            private:
                void* pData; // 0x04 the model blob
            };

            // One blob, so the index retail ignores.
            void* GfBinaryMdlDataPack::vfunc_3()
            {
                return pData;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
