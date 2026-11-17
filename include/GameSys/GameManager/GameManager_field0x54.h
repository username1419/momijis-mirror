#ifndef MOMIJIS_GAMESYS_GAMEMANAGER_GAMEMANAGER_FIELD0X54_H
#define MOMIJIS_GAMESYS_GAMEMANAGER_GAMEMANAGER_FIELD0X54_H

#include <nn/types.h>

// GameSys::GameManager::GameManager_field0x54 (Ghidra struct /GameSys/GameManager/GameManager_field0x54), 0x30 bytes, not polymorphic.
// Ghidra struct extent 0x2c, alignment 8.
namespace GameSys
{
namespace GameManager
{
class GameManager_field0x54
{
public:

private:
    s32 m_unk0;       // 0x0
    u8 m_unk4[0x4];   // 0x4
    u32 m_unk8;       // 0x8
    s32 m_unkc;       // 0xc
    u64 m_unk10;      // 0x10
    u32 m_unk18;      // 0x18
    s32 m_unk1c;      // 0x1c
    u32 m_unk20;      // 0x20
    u8 m_unk24[0x4];  // 0x24
    u8 m_unk28[0x4];  // 0x28
    u8 m_unk2c[0x4];  // 0x2c
};

typedef char __size_check_GameManager_field0x54[(sizeof(GameManager_field0x54) == 0x30) ? 1 : -1];
}
}

#endif // MOMIJIS_GAMESYS_GAMEMANAGER_GAMEMANAGER_FIELD0X54_H
