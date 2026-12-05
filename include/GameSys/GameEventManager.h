#ifndef MOMIJIS_GAMESYS_GAMEEVENTMANAGER_H
#define MOMIJIS_GAMESYS_GAMEEVENTMANAGER_H

#include <nn/types.h>
#include <non_matchings.h>

namespace gfl2
{
namespace heap
{
    class CtrHeapBase;
}
} // namespace gfl2

namespace GameSys
{
class GameEvent;

// GameSys::GameEventManager, the queue that drives one GameEvent at a time.
//
// Only the chain head at +0x00 and the in-flight event at +0x08 are read by the
// two ported methods; the manager is reached through the GameManager singleton
// (0x001048b4), not built here. The rest of the layout is not recovered, so no
// sizeof check and no member for the word at +0x04.
class GameEventManager
{
public:
    gfl2::heap::CtrHeapBase* GetHeap();  // 0x00402e30, heap id GameEvent
    void CallEvent(GameEvent* pEvent);   // 0x00402e80, queue behind the current event
    void ChangeEvent(GameEvent* pEvent); // 0x00402ccc

private:
    GameEvent* pCurrent; // +0x00 the event being run
    UNK_TYPE dwUnk04;    // +0x04
    GameEvent* pNext;    // +0x08 the event handed over by ChangeEvent
};
} // namespace GameSys

#endif // MOMIJIS_GAMESYS_GAMEEVENTMANAGER_H
