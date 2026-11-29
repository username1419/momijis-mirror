#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYENVDATA_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYENVDATA_H

#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/resource/GfBinaryMdlDataPack.h>

// gfl2::renderingengine::scenegraph::resource::GfBinaryEnvData
//
// The binary container for an environment block ("gfbenv"): one directory
// pointer at +0x4 plus three u16 counts that index the sub-resource tables the
// directory's offset words point at.
// Primary vtable (vptr 0x006478a8), nine slots:
//   +0x00 0x00334f74 ~GfBinaryEnvData complete
//   +0x04 0x00334f64 ~GfBinaryEnvData deleting
//   +0x08 0x00334ee8 vfunc_2 GetDataCount
//   +0x0c 0x00334e1c vfunc_3 GetData
//   +0x10 0x00334afc vfunc_4 GetSubData
//   +0x14 0x00334cac vfunc_5 name tag, returned by value
//   +0x18 0x00334b94 vfunc_6 own tag, written through a pointer
//   +0x1c 0x00334f18 vfunc_7 HasData
//   +0x20 0x00334bd4 vfunc_8 GetDataHeaderWord
//
// Slot 0 is the destructor, so no TU that defines a later slot emits the vtable.
// Slots 5 and 6 are declared with the arguments retail really reads; their pins
// spell no parameters, so they stay asm.
namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
    namespace resource
    {
        class GfBinaryEnvData
        {
        public:
            virtual ~GfBinaryEnvData();                          // +0x00 complete, +0x04 deleting
            virtual u32 GetDataCount();                               // +0x08 0x00334ee8 GetDataCount
            virtual void* GetData(u32 id);                       // +0x0c 0x00334e1c GetData
            virtual void* GetDataSize(u32 id);                       // +0x10 0x00334afc GetSubData
            virtual ExtendedDataTag GetDataTag(u32 id);             // +0x14 0x00334cac
            virtual void GetOwnTag(ExtendedDataTag* pTag);         // +0x18 0x00334b94
            virtual bool HasData();                              // +0x1c 0x00334f18 HasData

        private:
            void* pData;                                         // 0x04 the parsed directory
            u32 m_unk08;                                         // 0x08 read by vfunc_8
            u16 nCountA;                                         // 0x0c
            u16 nCountB;                                         // 0x0e
            u16 nCountC;                                         // 0x10
            u16 m_unk12;                                         // 0x12
            u32 dwTableOffset;                                   // 0x14 walk base of vfunc_3
            u32 dwSubTableOffset;                                // 0x18 walk base of vfunc_4
        };
    } // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYENVDATA_H
