#ifndef MOMIJIS_GAMESYS_GAMEEVENT_SUBCLASS_0_H
#define MOMIJIS_GAMESYS_GAMEEVENT_SUBCLASS_0_H

#include <nn/types.h>

// GameSys::GameEvent_subclass_0 (Ghidra struct /GameSys/GameEvent_subclass_0), 0xac bytes, not polymorphic.
class GameEvent;

namespace GameSys
{
class GameEvent_subclass_0
{
public:

private:
    u8 super[0x1];    // GameEvent
    u8 m_unk1[0xab];                             // 0x1
};

typedef char __size_check_GameEvent_subclass_0[(sizeof(GameEvent_subclass_0) == 0xac) ? 1 : -1];
}

#endif // MOMIJIS_GAMESYS_GAMEEVENT_SUBCLASS_0_H
