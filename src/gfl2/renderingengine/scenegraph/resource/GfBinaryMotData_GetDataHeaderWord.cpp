// gfl2::renderingengine::scenegraph::resource::GfBinaryMotData::GetDataHeaderWord
// @ 0x003351a0 (8-byte retail span, 0x003351a0..0x003351a8).
//
// The last vtable slot of the motion container: the header word of the parsed
// chunk. A motion chunk keeps no header, so the slot answers zero, which is what
// every caller's "has a header" test expects.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData7GetDataHeaderWordEv
//
// include/gfl2/renderingengine/scenegraph/resource/GfBinaryMotData.h declares
// only the slots ported so far, so the class is restated here with the slot this
// TU defines (notes/asm_to_cpp.md, the "TUs declare members" split).
#include <nn/types.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            class GfBinaryMotData
            {
            public:
                // Declared first so it stays the class' key function: this TU must
                // not emit _ZTVGfBinaryMotData (the table lives in the data tail).
                virtual ~GfBinaryMotData();

                // +0x00 complete destructor, +0x04 deleting destructor,
                // +0x08 vfunc_2 GetDataCount, +0x0c vfunc_3 GetData,
                // +0x10 vfunc_4 GetDataSize, +0x14 vfunc_5 GetDataTag,
                // +0x18 vfunc_6 GetOwnTag, +0x1c vfunc_7 HasData,
                // +0x20 vfunc_8 GetDataHeaderWord.
                virtual u32 GetDataHeaderWord();

            private:
                void* pData; // 0x04 the motion blob
            };

            // A motion chunk has no per-container header word.
            u32 GfBinaryMotData::GetDataHeaderWord()
            {
                return 0;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
