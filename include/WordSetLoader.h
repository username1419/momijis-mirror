#ifndef MOMIJIS_WORDSETLOADER_H
#define MOMIJIS_WORDSETLOADER_H

#include <nn/types.h>

// WordSetLoader (Ghidra struct //WordSetLoader), 0x1c bytes, not polymorphic.
class CtrHeapBase;

class WordSetLoader
{
public:
    void GetMsgData(u8);                         // 0x0015f318
    void Release(void);                          // 0x0015f600
    void WaitLoad(void);                         // 0x0015f6c0
    void StartLoad(CtrHeapBase * param_1);       // 0x0015f78c

private:
    CtrHeapBase * m_unk0;              // 0x0
    u32 m_unk4;                                  // 0x4
    u32 m_unk8;                                  // 0x8
    s8 m_unkc;                         // 0xc
    u8 m_unkd[0x3];
    void * m_unk10;                              // 0x10
    s8 m_unk14;                        // 0x14
    u8 m_unk15[0x3];
    u32 m_unk18;                       // 0x18
};

typedef char __size_check_WordSetLoader[(sizeof(WordSetLoader) == 0x1c) ? 1 : -1];

#endif // MOMIJIS_WORDSETLOADER_H
