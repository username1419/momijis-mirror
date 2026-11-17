#ifndef MOMIJIS_NETLIB_P2P_P2PSYNCSAVE_H
#define MOMIJIS_NETLIB_P2P_P2PSYNCSAVE_H

#include <nn/types.h>

// NetLib::P2P::P2pSyncSave (Ghidra struct /NetLib/P2P/P2pSyncSave), 0x2c bytes, not polymorphic.
// Ghidra struct extent 0x2b, alignment 4.
class CtrHeapBase;
class NetGame;
class PARAM;

namespace NetLib
{
namespace P2P
{
class P2pSyncSave
{
public:
    void UpdateSyncSave(void);                   // 0x003e4a90

private:
    u8 m_unk0[0x4];                    // 0x0, Ghidra: Result *
    NetGame * m_unk4;                            // 0x4
    s32 m_unk8;                                  // 0x8
    s32 m_unkc;                                  // 0xc
    s32 m_unk10;                                 // 0x10
    CtrHeapBase * m_unk14;                       // 0x14
    s32 m_unk18;                                 // 0x18
    s32 m_unk1c;                       // 0x1c
    u32 m_unk20;                       // 0x20
    u16 m_unk24;                                 // 0x24
    u8 m_unk26[0x2];                             // 0x26
    u16 m_unk28;                                 // 0x28
    u8 m_unk2a[0x1];    // PARAM
    u8 m_unk2b[0x1];                             // 0x2b
};

typedef char __size_check_P2pSyncSave[(sizeof(P2pSyncSave) == 0x2c) ? 1 : -1];
}
}

#endif // MOMIJIS_NETLIB_P2P_P2PSYNCSAVE_H
