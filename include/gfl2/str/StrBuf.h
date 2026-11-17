#ifndef MOMIJIS_GFL2_STR_STRBUF_H
#define MOMIJIS_GFL2_STR_STRBUF_H

#include <nn/types.h>

// gfl2::str::StrBuf (RTTI index 1484, typeinfo 0x00626164), 0x10 bytes.
// vtables: 0x00649068
// Ghidra struct extent 0xd, alignment 4.
class wchar16;

namespace gfl2
{
namespace str
{
class StrBuf
{
public:
    virtual ~StrBuf();                           // +0x00 0x0035cdac _ZN4gfl23str6StrBufD1Ev
    void Clear(void);                            // 0x0035c984
    void AddStr(StrBuf * param_1);               // 0x0035c9cc
    void SetStr(wchar16 * param_1);              // 0x0035ca70
    bool AddCode(u8);                            // 0x0035cb38
    wchar16 * GetPtr(void);                      // 0x004b68b4
    void PutStr(wchar16 * param_1, u8);          // 0x004b68fc
    void Compare(StrBuf * param_1);              // 0x004b6974
    void GetSize(void);                          // 0x004b69c0
    void GetLength(void);                        // 0x004b69f0

private:
    // vptr at +0x0
    wchar16 * content;    // 0x4
    u16 capacity;    // 0x8
    u16 length;    // 0xa
    bool heapOwned;    // 0xc
    u8 m_unkd[0x3];                              // 0xd
};

typedef char __size_check_StrBuf[(sizeof(StrBuf) == 0x10) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_STR_STRBUF_H
