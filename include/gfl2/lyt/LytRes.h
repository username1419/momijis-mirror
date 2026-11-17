#ifndef MOMIJIS_GFL2_LYT_LYTRES_H
#define MOMIJIS_GFL2_LYT_LYTRES_H

#include <nn/types.h>

// gfl2::lyt::LytRes (Ghidra struct /gfl2/lyt/LytRes), 0xc bytes, not polymorphic.
namespace gfl2
{
namespace lyt
{
class LytRes
{
public:
    void GetTexture(u8, u8);                     // 0x004b57fc

private:
    s32 * m_unk0;                                // 0x0
    s32 m_unk4;                                  // 0x4
    u8 m_unk8[0x2];                              // 0x8
    u16 m_unka;                                  // 0xa
};

typedef char __size_check_LytRes[(sizeof(LytRes) == 0xc) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_LYT_LYTRES_H
