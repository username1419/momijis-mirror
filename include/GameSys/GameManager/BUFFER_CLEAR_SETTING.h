#ifndef MOMIJIS_GAMESYS_GAMEMANAGER_BUFFER_CLEAR_SETTING_H
#define MOMIJIS_GAMESYS_GAMEMANAGER_BUFFER_CLEAR_SETTING_H

#include <nn/types.h>

// GameSys::GameManager::BUFFER_CLEAR_SETTING (Ghidra struct /GameSys/GameManager/BUFFER_CLEAR_SETTING), 0x16 bytes, not polymorphic.
namespace GameSys
{
namespace GameManager
{
class BUFFER_CLEAR_SETTING
{
public:

private:
    u8 m_unk0[0x16];                             // 0x0
};

typedef char __size_check_BUFFER_CLEAR_SETTING[(sizeof(BUFFER_CLEAR_SETTING) == 0x16) ? 1 : -1];
}
}

#endif // MOMIJIS_GAMESYS_GAMEMANAGER_BUFFER_CLEAR_SETTING_H
