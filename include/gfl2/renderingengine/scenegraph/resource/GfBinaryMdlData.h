#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYMDLDATA_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYMDLDATA_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlData (RTTI name
// N4gfl2...15GfBinaryMdlDataE), the binary model container. Only the words the index-walking
// slots read are modelled here: the blob pointer at +0x4 and the entry count at
// +0xc, the same leading layout the other GfBinary* containers use.
//
// Slot 0 is the destructor, so no TU that defines a later slot emits the vtable.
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
            virtual ~GfBinaryMdlData();   // +0x00
            // Declared in slot order: the called slot's vtable index is the
            // declaration order, so the skipped slots stay out.
            virtual u32 GetDataCount();            // +0x08 count word at +0xc
            virtual void* GetData(u32 index); // +0x0c entry at index
            virtual u32 GetDataSize(u32 index); // +0x10 0x00334f84 indexed entry accessor
            virtual bool HasData();           // +0x1c has entry 0

        private:
            void* pData;        // 0x4 the model blob, entries are variable length
            u32 dwDataHeader;   // 0x8
            u32 dwDataCount;    // 0xc
        };
    } // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYMDLDATA_H
