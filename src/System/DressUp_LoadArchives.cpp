// System::DressUp::LoadArchives @ 0x003fc500 (136-byte retail span,
// 0x003fc500..0x003fc588).
// Queues the six dress-up archives through the game's async file manager and the
// game heap: message archive 0xc8, the battle arc-id table in two halves, the
// field arc-id table in two halves, then message archive 0xae. Both the manager
// and the heap come from the static GameManager at 0x006a5518 (var_006a5518).
//
// Image symbol: _ZN6System7DressUp12LoadArchivesEv
#include <gfl2/fs/AsyncFileManager.h>
#include <GameSys/GameManager.h>
#include <System/DressUp.h>
#include <static_variables.h>

namespace System
{
namespace DressUp
{
    void LoadArchives(void)
    {
        const GameSys::GameManager* pGameManager = &var_006a5518;

        // System::DressUp's own API spells the heap as the image's global
        // CtrHeapBase (the mangled LoadArchive/LoadDressUpArchive symbols carry
        // P11CtrHeapBase), while the manager field is gfl2::heap::CtrHeapBase*.
        LoadArchive(pGameManager->asyncFileManager, (CtrHeapBase*)pGameManager->heapBase, 0xc8);

        LoadDressUpArchive(pGameManager->asyncFileManager, (CtrHeapBase*)pGameManager->heapBase,
                           GetDressUpArcIdListBattle());
        LoadDressUpArchive(pGameManager->asyncFileManager, (CtrHeapBase*)pGameManager->heapBase,
                           GetDressUpArcIdListBattle() + 0xf);

        LoadDressUpArchive(pGameManager->asyncFileManager, (CtrHeapBase*)pGameManager->heapBase,
                           GetDressUpArcIdListField());
        LoadDressUpArchive(pGameManager->asyncFileManager, (CtrHeapBase*)pGameManager->heapBase,
                           GetDressUpArcIdListField() + 0xf);

        LoadArchive(pGameManager->asyncFileManager, (CtrHeapBase*)pGameManager->heapBase, 0xae);
    }
} // namespace DressUp
} // namespace System
