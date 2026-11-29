#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYMDLDATAPACK_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYMDLDATAPACK_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlDataPack
// (typeinfo 0x00625714).  0x8 bytes.
//
// The packed model container: a bare wrapper around the blob, and the only one
// of the GfBinary* containers that tags itself "gfbmdl" from its own slot.
// Primary vtable group 0x00647b50 (vptr 0x00647b58), nine slots:
//   +0x00 0x00337e28 ~GfBinaryMdlDataPack complete
//   +0x04 0x00337e24 ~GfBinaryMdlDataPack deleting
//   +0x08 0x00337d68 vfunc_2 GetDataCount
//   +0x0c 0x00337d60 vfunc_3 GetData
//   +0x10 0x00337cfc vfunc_4 GetDataSize
//   +0x14 0x00337d70 vfunc_5 GetDataTag
//   +0x18 0x00337d04 vfunc_6 GetOwnTag
//   +0x1c 0x00337df0 vfunc_7 HasData
//   +0x20 0x00337d44 vfunc_8 GetDataHeaderWord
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
        // A data tag: eight bytes that the containers write as two words and that
        // readers compare as one 64-bit value, so both views are named once here
        // instead of at each use site.  Ghidra's extent is 0xc, but the fourth word
        // is never read or written by any tag slot, so only the eight live bytes are
        // modelled.
        class ExtendedDataTag
        {
        public:
            union Value
            {
                u64 mTag;      // the comparison view
                u32 mWords[2]; // the store view
                char aName[8]; // the byte view
            };

            ExtendedDataTag() { mValue.mTag = 0; }

            explicit ExtendedDataTag(const char* pName)
            {
                mValue.mTag = 0;
                SetName(pName);
            }

            // Clears the tag, then copies pName into it, stopping at the terminator or
            // at the eighth byte.
            void SetName(const char* pName)
            {
                mValue.mWords[0] = 0;
                mValue.mWords[1] = 0;
                for (u32 i = 0; i < sizeof(mValue.aName); i++)
                {
                    char c = pName[i];
                    if (c == 0)
                        break;
                    mValue.aName[i] = c;
                }
            }

        private:
            Value mValue; // 0x00
        };

        class GfBinaryMdlDataPack
        {
        public:
            virtual ~GfBinaryMdlDataPack();                     // +0x00 complete, +0x04 deleting
            virtual u32 GetDataCount();                              // +0x08 GetDataCount
            virtual void* GetData(u32 index);                   // +0x0c GetData
            virtual u32 GetDataSize();                              // +0x10 GetDataSize
            virtual void vfunc_5(void);                            // +0x14 GetDataTag
            virtual ExtendedDataTag GetOwnTag();                  // +0x18 0x00337d04 GetOwnTag

        private:
            void* pData;                                        // 0x04
        };

        typedef char __size_check_ExtendedDataTag[(sizeof(ExtendedDataTag) == 0x8) ? 1 : -1];
        typedef char __size_check_GfBinaryMdlDataPack[(sizeof(GfBinaryMdlDataPack) == 0x8) ? 1 : -1];
    } // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_GFBINARYMDLDATAPACK_H
