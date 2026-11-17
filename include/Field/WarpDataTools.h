#ifndef MOMIJIS_FIELD_WARPDATATOOLS_H
#define MOMIJIS_FIELD_WARPDATATOOLS_H

#include <nn/types.h>

// Field::WarpDataTools (Ghidra struct /Field/WarpDataTools), 0x10 bytes, not polymorphic.
class GameData;

namespace Field
{
class WarpDataTools
{
public:
    void UpdateArrive(GameData * param_1, u8);   // 0x0039524c

private:
    u8 m_unk0[0x4];                              // 0x0
    s32 m_unk4;                                  // 0x4
    s32 m_unk8;                                  // 0x8
    s32 m_unkc;                                  // 0xc
};

typedef char __size_check_WarpDataTools[(sizeof(WarpDataTools) == 0x10) ? 1 : -1];
}

#endif // MOMIJIS_FIELD_WARPDATATOOLS_H
