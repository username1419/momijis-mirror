// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlDataPack::vfunc_7
// @ 0x00337df0 (32-byte retail span, 0x00337df0..0x00337e10).
//
// The HasData slot of the packed model container: it asks its own GetData slot
// for entry 0 and narrows the pointer it gets back to true/false. A pack built
// without a blob therefore reads as empty.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack7vfunc_7Ev
//
// include/gfl2/renderingengine/scenegraph/resource/GfBinaryMdlDataPack.h declares
// only the slots ported so far, so the class is restated here with the two slots
// this TU needs.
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

                // +0x10 vfunc_4 GetDataSize, +0x14 vfunc_5 GetDataTag,
                // +0x18 vfunc_6 GetOwnTag, +0x20 vfunc_8 GetDataHeaderWord.
                virtual u32 vfunc_2();            // +0x08 GetDataCount
                virtual void* vfunc_3(u32 index); // +0x0c GetData
                virtual bool vfunc_7();           // +0x1c HasData

            private:
                void* pData; // 0x04 the model blob
            };

            // True when entry 0 of the pack has a blob behind it.
            bool GfBinaryMdlDataPack::vfunc_7()
            {
                return vfunc_3(0) != NULL;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
