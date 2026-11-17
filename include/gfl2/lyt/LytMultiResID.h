#ifndef MOMIJIS_GFL2_LYT_LYTMULTIRESID_H
#define MOMIJIS_GFL2_LYT_LYTMULTIRESID_H

#include <nn/types.h>

// gfl2::lyt::LytMultiResID (Ghidra struct /gfl2/lyt/LytMultiResID), 0x2c bytes, not polymorphic.
class ButtonID;

namespace gfl2
{
namespace lyt
{
class LytMultiResID
{
public:
    void GetMultiID(void);                       // 0x004b5440

private:
    u16 m_unk0;                        // 0x0
    u16 m_unk2;                        // 0x2
    u32 replacementSlotCount;    // 0x4
    u32 m_unk8;                        // 0x8
    bool doFileOpenSync;    // 0xc
    u8 m_unkd[0x3];                              // 0xd
    u8 m_unk10[0x1c];    // ButtonID[7]
};

typedef char __size_check_LytMultiResID[(sizeof(LytMultiResID) == 0x2c) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_LYT_LYTMULTIRESID_H
