#ifndef MOMIJIS_APP_SORT_STRINGBINARY_H
#define MOMIJIS_APP_SORT_STRINGBINARY_H

#include <nn/types.h>

// app::sort::StringBinary (RTTI index 1075, typeinfo 0x00624d84), 0x38 bytes.
// vtables: 0x0064672c
class CtrHeapBase;

namespace app
{
namespace sort
{
class StringBinary
{
public:
    virtual ~StringBinary();                     // +0x00 0x002ef53c _ZN3app4sort12StringBinaryD1Ev
    void LoadMain(void);                         // 0x002ef1d4
    void GetSortOrder(u8);                       // 0x004a92f0
    void GetInitialIndex(u8);                    // 0x004a932c
    void GetInitialIndexToSortHeaderIndex(u8, u32 * param_2, u32 * param_3); // 0x004a9374

private:
    // vptr at +0x0
    u32 m_unk4;                                  // 0x4
    u32 m_unk8;                                  // 0x8
    u32 m_unkc;                                  // 0xc
    u32 m_unk10;                                 // 0x10
    u32 m_unk14;                                 // 0x14
    s32 * m_unk18;                               // 0x18
    CtrHeapBase * m_unk1c;                       // 0x1c
    u32 m_unk20;                       // 0x20
    u32 m_unk24;                       // 0x24
    u32 m_unk28;                       // 0x28
    void * m_unk2c;                              // 0x2c
    u32 m_unk30;                                 // 0x30
    s32 m_unk34;                                 // 0x34
};

typedef char __size_check_StringBinary[(sizeof(StringBinary) == 0x38) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_SORT_STRINGBINARY_H
