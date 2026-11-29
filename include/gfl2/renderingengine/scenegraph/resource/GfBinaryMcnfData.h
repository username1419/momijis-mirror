#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYMCNFDATA_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYMCNFDATA_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::GfBinaryMcnfData
// (typeinfo 0x00625650).  0x8 bytes.
//
// The binary container for the per-model "mcnf" configuration block, which has
// no counted entries of its own.
// Primary vtable group 0x0064798c (vptr 0x00647994), nine slots:
//   +0x00 0x00336338 ~GfBinaryMcnfData complete
//   +0x04 0x00336334 ~GfBinaryMcnfData deleting
//   +0x08 0x00336278 vfunc_2 GetDataCount
//   +0x0c 0x00336270 vfunc_3 GetData
//   +0x10 0x0033620c vfunc_4 GetDataSize
//   +0x14 0x00336280 vfunc_5 GetDataTag
//   +0x18 0x00336214 vfunc_6 GetOwnTag
//   +0x1c 0x00336300 vfunc_7 HasData
//   +0x20 0x00336268 vfunc_8 GetDataHeaderWord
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
        class GfBinaryMcnfData
        {
        public:
            virtual ~GfBinaryMcnfData();                        // +0x00 complete, +0x04 deleting
            virtual u32 GetDataCount();                              // +0x08 GetDataCount
            virtual void* GetData(u32 index);                   // +0x0c GetData
            virtual u32 GetDataSize();                              // +0x10 0x0033620c GetDataSize
            virtual bool HasData();                             // +0x1c 0x00336300 HasData
            virtual u32 GetDataHeaderWord();                              // +0x20 0x00336268 GetDataHeaderWord

        private:
            void* pData;                                        // 0x04
        };

        typedef char __size_check_GfBinaryMcnfData[(sizeof(GfBinaryMcnfData) == 0x8) ? 1 : -1];
    } // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYMCNFDATA_H
