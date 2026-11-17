#ifndef MOMIJIS_GAMESYS_GAMEEVENT_SUBCLASS_3_H
#define MOMIJIS_GAMESYS_GAMEEVENT_SUBCLASS_3_H

#include <nn/types.h>

// GameSys::GameEvent_subclass_3 (Ghidra struct /GameSys/GameEvent_subclass_3), 0x40 bytes, not polymorphic.
class GameEvent;

namespace GameSys
{
class GameEvent_subclass_3
{
public:

private:
    u8 super[0x1];    // GameEvent
    u8 m_unk1[0x3f];                             // 0x1
};

typedef char __size_check_GameEvent_subclass_3[(sizeof(GameEvent_subclass_3) == 0x40) ? 1 : -1];
}

#endif // MOMIJIS_GAMESYS_GAMEEVENT_SUBCLASS_3_H
