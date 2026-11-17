#ifndef MOMIJIS_GAMESYS_GAMEEVENT_SUBCLASS_2_H
#define MOMIJIS_GAMESYS_GAMEEVENT_SUBCLASS_2_H

#include <nn/types.h>

// GameSys::GameEvent_subclass_2 (Ghidra struct /GameSys/GameEvent_subclass_2), 0x324 bytes, not polymorphic.
class GameEvent;
class IntermediateData;

namespace GameSys
{
class GameEvent_subclass_2
{
public:

private:
    u8 super[0x1];    // GameEvent
    u8 m_unk1[0x123];                            // 0x1
    u8 intermediateData_1[0x100];    // IntermediateData
    u8 intermediateData_2[0x100];    // IntermediateData
};

typedef char __size_check_GameEvent_subclass_2[(sizeof(GameEvent_subclass_2) == 0x324) ? 1 : -1];
}

#endif // MOMIJIS_GAMESYS_GAMEEVENT_SUBCLASS_2_H
