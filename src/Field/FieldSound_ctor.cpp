// Field::FieldSound::FieldSound @ 0x0037d770 (36-byte retail span,
// 0x0037d770..0x0037d794).
// Constructs the field sound block: caches the GameData owner at +0x4, takes the
// zone-data loader the GameData publishes at +0x54 into +0x8, and seeds the
// event-BGM state word (+0x14), the BGM slot (+0x34) and the arc state (+0xc).
//
// Image symbol: _ZN5Field10FieldSoundC1EPN7GameSys8GameDataE
//
// Lane: semantic. The compiler reorders the +0x14/+0x34/+0x8/+0xc stores and
// reuses the pointer register for the field address; the compiled section is 36
// bytes against the 36-byte span.
#include <Field/FieldSound.h>
#include <GameSys/GameData.h>

namespace Field
{
FieldSound::FieldSound(GameSys::GameData* pGameData)
{
    m_pGameData = pGameData;
    ZoneDataLoader* pZoneDataLoader = pGameData->m_pZoneDataLoader;
    m_unk14 = -1;
    m_unk34 = 0;
    m_pZoneDataLoader = pZoneDataLoader;
    m_unk0c = 0;
}
} // namespace Field
