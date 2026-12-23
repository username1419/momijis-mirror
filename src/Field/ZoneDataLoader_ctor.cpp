// Field::ZoneDataLoader::ZoneDataLoader @ 0x003970fc (72-byte retail span,
// 0x003970fc..0x00397144).
// Initialises a zone data loader: null heap and file-manager pointers, a zeroed
// gfl2::fs::Result at +0x0c, the two loaded-data slots at +0x14..+0x20, and the
// file manager fetched from the GameManager singleton.
//
// Image symbol: _ZN5Field14ZoneDataLoaderC1Ev
//
// Lane: semantic. The constructor does not reproduce the chained Result-ctor
// writeback shape and omits the redundant +0x8 null store that is unconditionally
// overwritten by the GetAsyncFileManager result; the compiled section is 68 bytes
// against the 72-byte span.
#include <Field/ZoneDataLoader.h>

#include <gfl2/base/Singleton.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <GameSys/GameManager.h>

extern "C"
{
    // gfl2::fs::Result::Result @ 0x0034a45c (raw stub).
    void _ZN4gfl22fs6ResultC1Ev(gfl2::fs::Result* pResult);
}

namespace Field
{
ZoneDataLoader::ZoneDataLoader()
{
    m_pHeap04 = NULL;
    _ZN4gfl22fs6ResultC1Ev(&m_result0c);
    m_pZoneData14 = NULL;
    m_zoneCount18 = 0;
    m_pZoneData1c = NULL;
    m_zoneCount20 = 0;

    GameSys::GameManager* pGameManager = gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance();
    m_pFileManager08 = pGameManager->GetAsyncFileManager();
}
} // namespace Field
