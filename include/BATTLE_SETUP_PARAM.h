#ifndef MOMIJIS_BATTLE_SETUP_PARAM_H
#define MOMIJIS_BATTLE_SETUP_PARAM_H

#include <nn/types.h>

// BATTLE_SETUP_PARAM (Ghidra struct //BATTLE_SETUP_PARAM), 0x540 bytes, not polymorphic.
class BATTLE_SETUP_PARAM
{
public:

private:
    u8 m_unk0[0x540];                            // 0x0
};

typedef char __size_check_BATTLE_SETUP_PARAM[(sizeof(BATTLE_SETUP_PARAM) == 0x540) ? 1 : -1];

#endif // MOMIJIS_BATTLE_SETUP_PARAM_H
