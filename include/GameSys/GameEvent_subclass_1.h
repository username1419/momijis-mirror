#ifndef MOMIJIS_GAMESYS_GAMEEVENT_SUBCLASS_1_H
#define MOMIJIS_GAMESYS_GAMEEVENT_SUBCLASS_1_H

#include <nn/types.h>

// GameSys::GameEvent_subclass_1 (Ghidra struct /GameSys/GameEvent_subclass_1), 0x50 bytes, not polymorphic.
class CtrHeapBase;
class GameEvent;

namespace GameSys
{
class GameEvent_subclass_1
{
public:

private:
    u8 super[0x1];    // GameEvent
    u8 m_unk1[0x33];
    u32 m_unk34;                       // 0x34
    CtrHeapBase * heapBase_1;    // 0x38
    CtrHeapBase * heapBase_2;    // 0x3c
    CtrHeapBase * m_unk40;             // 0x40
    u32 m_unk44;                       // 0x44
    u8 m_unk48[0x8];
};

typedef char __size_check_GameEvent_subclass_1[(sizeof(GameEvent_subclass_1) == 0x50) ? 1 : -1];
}

#endif // MOMIJIS_GAMESYS_GAMEEVENT_SUBCLASS_1_H
