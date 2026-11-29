#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYMOTDATA_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYMOTDATA_H

#include <nn/types.h>
#include <gfl2/renderingengine/scenegraph/resource/GfBinaryMdlDataPack.h>

// gfl2::renderingengine::scenegraph::resource::GfBinaryMotData
// (typeinfo 0x00625618).  0x8 bytes.
//
// The binary container for a motion chunk. It holds one motion per blob, so its
// count slot is a constant.
// Primary vtable group 0x006478f8 (vptr 0x00647900), nine slots:
//   +0x00 0x00335284 ~GfBinaryMotData complete
//   +0x04 0x00335280 ~GfBinaryMotData deleting
//   +0x08 0x003351c4 vfunc_2 GetDataCount
//   +0x0c 0x003351bc vfunc_3 GetData
//   +0x10 0x00335158 vfunc_4 GetDataSize
//   +0x14 0x003351cc vfunc_5 GetDataTag
//   +0x18 0x00335160 vfunc_6 GetOwnTag
//   +0x1c 0x0033524c vfunc_7 HasData
//   +0x20 0x003351a0 vfunc_8 GetDataHeaderWord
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
        class GfBinaryMotData
        {
        public:
            virtual ~GfBinaryMotData();                         // +0x00 complete, +0x04 deleting
            virtual u32 GetDataCount();                              // +0x08 0x003351c4 GetDataCount
            virtual void* GetData();                            // +0x0c 0x003351bc GetData
            virtual u32 GetDataSize();                              // +0x10 0x00335158 GetDataSize
            virtual ExtendedDataTag GetOwnTag();                  // +0x18 0x00335160 GetOwnTag

        private:
            void* pData;                                        // 0x04
        };

        typedef char __size_check_GfBinaryMotData[(sizeof(GfBinaryMotData) == 0x8) ? 1 : -1];
    } // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYMOTDATA_H
