#ifndef MOMIJIS_GFL2_LYT_LYTSHADERRESOURCE_H
#define MOMIJIS_GFL2_LYT_LYTSHADERRESOURCE_H

#include <nn/types.h>
#include <nw/ut/BinaryBlock.h>

namespace gfl2
{
namespace lyt
{
// The 0x30-byte resource container embedded in LytShaderResource at +0xc:
// one word, two binary block descriptors, then three flag bytes. Initialised by
// InitializeLytResourceBlock (0x0029feec) and released by the raw stub
// func_0029ff18.
struct LytResourceBlock
{
    u32 field_0x0;              // 0x0
    nw::ut::BinaryBlock block0; // 0x4
    nw::ut::BinaryBlock block1; // 0x14
    u32 reserved_0x24;          // 0x24 (not written by the initialiser)
    u8 bFlag0x28;               // 0x28
    u8 bFlag0x29;               // 0x29
    u8 pad0x2a[2];              // 0x2a
    u8 bFlag0x2c;               // 0x2c
    u8 pad0x2d[3];              // 0x2d
};

void InitializeLytResourceBlock(LytResourceBlock* pBlock); // 0x0029feec

// gfl2::lyt::LytShaderResource (typeinfo 0x0062612c, vtable 0x00649004, vptr
// 0x0064900c, 0x3c bytes): a heap block holding the resource data plus the
// container that owns it. print::SystemFont wraps a loaded font resource in one.
// The destructor slots are embedded asm in LytShaderResource_D0/D1.cpp.
class LytShaderResource
{
public:
    virtual ~LytShaderResource();

    LytShaderResource* Initialize();                 // 0x00358db4
    void SetResourceData(void* pResource, u32 size);  // 0x00358da8

    void* pResource;        // 0x4
    u32 dwSize;             // 0x8
    LytResourceBlock block; // 0xc
};

typedef char __size_check_LytShaderResource[(sizeof(LytShaderResource) == 0x3c) ? 1 : -1];
typedef char __size_check_LytResourceBlock[(sizeof(LytResourceBlock) == 0x30) ? 1 : -1];
} // namespace lyt
} // namespace gfl2

#endif // MOMIJIS_GFL2_LYT_LYTSHADERRESOURCE_H
