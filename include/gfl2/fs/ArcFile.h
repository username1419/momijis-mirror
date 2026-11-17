#ifndef MOMIJIS_GFL2_FS_ARCFILE_H
#define MOMIJIS_GFL2_FS_ARCFILE_H

#include <nn/types.h>
#include <gfl2/fs/Result.h>

// gfl2::fs::ArcFile (RTTI index 1401, typeinfo 0x00625d80), 0x28 bytes.
// Base chain: gfl2::fs::FileBase
// vtables: 0x006487b0
enum MessageArcId;

namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
namespace fs
{
class ArcFile
{
public:
    virtual ~ArcFile();                          // +0x00 0x0034b1e0 _ZN4gfl22fs7ArcFileD1Ev
    virtual void vfunc_2(void);                  // +0x08 0x0034aec4 _ZN4gfl22fs7ArcFile7vfunc_2Ev
    virtual Result vfunc_3(void);                // +0x0c 0x0034adb4 _ZN4gfl22fs7ArcFile7vfunc_3Ev
    void ResolveEntry(void);                     // 0x0034af28
    // Result is an 8-byte composite, so the callee returns it through the hidden
    // sret pointer in r0.
    Result GetDataSize(u32 * param_1, u32 param_2, gfl2::heap::CtrHeapBase * param_3); // 0x004b3b7c
    Result GetDataCount(u32 * param_1) const;    // 0x004b3c04
    void GetMaxDataSize(u32 * param_1);          // 0x004b3c38
    void GetRealDataSize(u32 * param_1, u32 param_2, gfl2::heap::CtrHeapBase * param_3); // 0x004b3c6c
    void GetOffsetFromArchiveTop(u32 * param_1, u32 param_2); // 0x004b3cfc

private:
    // vptr at +0x0
    u32 reserved_0x04;    // 0x4
    u8 arcId[0x4];    // MessageArcId
    s8 type;    // 0xc
    u8 m_unkd[0x3];                              // 0xd
    void * pAccessor;    // 0x10
    u32 reserved_0x14;    // 0x14
    void * pEntries;    // 0x18
    u32 entryCount;    // 0x1c
    u32 maxDataSize;    // 0x20
    u32 reserved_0x24;    // 0x24
};

typedef char __size_check_ArcFile[(sizeof(ArcFile) == 0x28) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_FS_ARCFILE_H
