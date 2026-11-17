#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYCOLLISIONMDLDATA_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYCOLLISIONMDLDATA_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::GfBinaryCollisionMdlData
// (typeinfo 0x006257cc).  0x14 bytes.
//
// The binary container the parser hands out for a "gfbcmdl" collision model.
// Primary vtable group 0x00647d00 (vptr 0x00647d08), nine slots:
//   +0x00 0x00339134 ~GfBinaryCollisionMdlData complete
//   +0x04 0x00339124 ~GfBinaryCollisionMdlData deleting
//   +0x08 0x003390a0 GetDataCount
//   +0x0c 0x00339098 GetData
//   +0x10 0x00338ff4 GetDataSize
//   +0x14 0x003390a8 GetDataTag
//   +0x18 0x00338ffc GetOwnTag
//   +0x1c 0x003390e4 HasData
//   +0x20 0x0033903c GetDataHeaderWord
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
        // The eight-byte data tag; the definition lives beside the packed model
        // container that shares it (GfBinaryMdlDataPack.h).
        class ExtendedDataTag;

        class GfBinaryCollisionMdlData
        {
        public:
            virtual ~GfBinaryCollisionMdlData();                // +0x00 complete, +0x04 deleting
            virtual u32 vfunc_2();                              // +0x08 GetDataCount
            virtual void* vfunc_3(u32 index);                   // +0x0c GetData, returns pData
            virtual u32 vfunc_4();                              // +0x10 GetDataSize
            virtual ExtendedDataTag vfunc_5();                  // +0x14 GetDataTag
            virtual void vfunc_6(void* pTag);                   // +0x18 GetOwnTag
            virtual bool vfunc_7();                             // +0x1c 0x003390e4 HasData
            u32 vfunc_8();                                      // +0x20 0x0033903c GetDataHeaderWord

        private:
            void* pData;                                        // 0x04 the model blob
            u32 dwDataHeader;                                   // 0x08
            u32 dwDataCount;                                    // 0x0c
            u32 dwDataSize;                                     // 0x10
        };

        typedef char __size_check_GfBinaryCollisionMdlData[(sizeof(GfBinaryCollisionMdlData) == 0x14) ? 1 : -1];
    } // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYCOLLISIONMDLDATA_H
