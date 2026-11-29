#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYSHDDATA_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYSHDDATA_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::GfBinaryShdData
// (typeinfo 0x00625684).  0x10 bytes.
//
// The binary container for a shader library: the blob's entry table at +0x4, a
// size word at +0x8 and the number of records at +0xc. Each record is
// length-prefixed by its own +0x8 word and carries an 8-byte tag, so the slots
// walk the table rather than indexing a fixed stride.
// Primary vtable group 0x00647924 (vptr 0x0064792c), nine slots:
//   +0x00 0x0033545c ~GfBinaryShdData complete
//   +0x04 0x0033543c ~GfBinaryShdData deleting
//   +0x08 0x0033537c vfunc_2 GetDataCount
//   +0x0c 0x0033533c vfunc_3 GetData
//   +0x10 0x00335288 vfunc_4 GetDataSize
//   +0x14 0x00335384 vfunc_5 GetDataTag
//   +0x18 0x003352c8 vfunc_6 GetOwnTag
//   +0x1c 0x00335400 vfunc_7 HasData
//   +0x20 0x00335308 vfunc_8 GetDataHeaderWord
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
        class GfBinaryShdData
        {
        public:
            virtual ~GfBinaryShdData();                         // +0x00 complete, +0x04 deleting
            virtual u32 GetDataCount();                              // +0x08 0x0033537c GetDataCount

        private:
            void* pEntryTable;                                  // 0x04
            u32 dwDataSize;                                     // 0x08
            u32 dwDataCount;                                    // 0x0c
        };

        typedef char __size_check_GfBinaryShdData[(sizeof(GfBinaryShdData) == 0x10) ? 1 : -1];
    } // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYSHDDATA_H
