#ifndef MOMIJIS_GAMESYS_GAMEDATA_H
#define MOMIJIS_GAMESYS_GAMEDATA_H

#include <nn/types.h>

#include <Field/Location.h>
#include <Savedata/FieldMoveModelSave.h>
#include <Savedata/Misc.h>
#include <Savedata/Situation.h>

namespace Field
{
class Area;
class FieldItemManager;
class FieldSound;
class World;
class ZoneDataLoader;

namespace Camera
{
class SaveData;
}

namespace Encount
{
class EncountWork;
}

namespace MoveModel
{
class FieldMoveCodeManager;
class FieldMoveModelManager;
}
} // namespace Field

namespace gfl2
{
namespace heap
{
class CtrHeapBase;
}
namespace util
{
class GLHeapAllocator;
}
} // namespace gfl2

namespace pml
{
class PokeParty;
}

namespace Savedata
{
class CTRSaveLoadControl;
class PlayTime;
class SaveData;
}

namespace app
{
namespace bag
{
class PlayData;
}
} // namespace app

namespace App
{
namespace FieldMenu
{
class PlayData;
}
namespace TrainerPass
{
class PlayData;
}
} // namespace App

namespace GameSys
{
// The by-value 0x121c-byte Savedata::FieldMoveModelSave at +0x12c. The constructor clears
// the whole block before publishing the class vptr, so the storage is a pair of views: the
// 4-aligned words the clear takes and the payload fields written afterwards.
struct FieldMoveModelSaveView
{
    void* m_pVptr;                                 // 0x0000 the FieldMoveModelSave vptr
    Savedata::FieldMoveModelSavePayload m_payload; // 0x0004
};

union FieldMoveModelSaveStorage
{
    u32 m_aWords[0x121c / 4]; // 0x0000 the whole block, cleared as words
    FieldMoveModelSaveView m_view;
};

// GameSys::GameData (Ghidra struct /GameSys/GameData), 0x1740 bytes: the whole game state
// AppInit_Initialize builds once at boot. The constructor at 0x00405abc fills every member;
// its layout is taken from that constructor's stores and from the class destructor's frees.
class GameData
{
public:
    GameData(gfl2::heap::CtrHeapBase* pHeap); // 0x00405abc
    friend class Field::FieldSound;            // reads m_pZoneDataLoader (+0x54)

private:
    gfl2::util::GLHeapAllocator* m_pAllocator;               // 0x000
    Savedata::SaveData* m_pSaveData;                         // 0x004
    Savedata::CTRSaveLoadControl* m_pSaveLoadControl;        // 0x008
    pml::PokeParty* m_pPokeParty0;                           // 0x00c
    pml::PokeParty* m_pPokeParty1;                           // 0x010
    u8* m_pUnk14;                                            // 0x014
    void* m_pUnk18;                                          // 0x018
    void* m_pUnk1C;                                          // 0x01c
    void* m_pUnk20;                                          // 0x020
    void* m_pUnk24;                                          // 0x024
    void* m_pUnk28;                                          // 0x028
    u32* m_pUnk2C;                                           // 0x02c, first word cleared
    Savedata::PlayTime* m_pPlayTime;                         // 0x030
    app::bag::PlayData* m_pBagPlayData;                      // 0x034
    App::FieldMenu::PlayData* m_pFieldMenuPlayData;          // 0x038
    App::TrainerPass::PlayData* m_pTrainerPassPlayData;      // 0x03c
    u8 m_bUnk40;                                             // 0x040, not written here
    u8 m_bUnk41;                                             // 0x041
    u8 m_aPad42[2];                                          // 0x042
    u32 m_dwUnk44;                                           // 0x044
    gfl2::heap::CtrHeapBase* m_pSaveHeap;                    // 0x048, not written here
    Field::World* m_pWorld;                                  // 0x04c
    Field::Area* m_pArea;                                    // 0x050
    Field::ZoneDataLoader* m_pZoneDataLoader;                // 0x054
    Field::FieldSound* m_pFieldSound;                        // 0x058
    u32* m_pUnk5C;                                           // 0x05c, first four words cleared
    Field::Location m_location60;                            // 0x060
    Field::Location m_location84;                            // 0x084
    Field::Location m_locationA8;                            // 0x0a8
    Field::MoveModel::FieldMoveModelManager* m_pFieldMoveModelManager; // 0x0cc
    Field::MoveModel::FieldMoveCodeManager* m_pFieldMoveCodeManager;   // 0x0d0
    void* m_pSceneNodes;                                     // 0x0d4, five pointer slots
    Field::Encount::EncountWork* m_pEncountWork;             // 0x0d8
    u8 m_aPadDC[0x14];                                       // 0x0dc
    void* m_pUnkF0;                                          // 0x0f0
    u8 m_aPadF4[4];                                          // 0x0f4
    Field::FieldItemManager* m_pFieldItemManager;            // 0x0f8
    void* m_pUnkFC;                                          // 0x0fc
    void* m_pUnk100;                                         // 0x100
    Field::Camera::SaveData* m_pFieldCameraData;             // 0x104
    void* m_pUnk108;                                         // 0x108
    void* m_pBattleFesSaveHolder;                            // 0x10c
    u8 m_bUnk110;                                            // 0x110
    u8 m_bUnk111;                                            // 0x111
    u8 m_aPad112[0xe];                                       // 0x112
    u8 m_bUnk120;                                            // 0x120
    u8 m_aPad121[3];                                         // 0x121
    u32 m_dwUnk124;                                          // 0x124
    u8 m_aPad128[4];                                         // 0x128
    FieldMoveModelSaveStorage m_fieldMoveModelSave;          // 0x12c
    Savedata::Misc m_misc;                                   // 0x1348
    Savedata::Situation m_situation;                         // 0x1548
    Field::Location m_location15c8;                          // 0x15c8
    Field::Location m_location15ec;                          // 0x15ec
    Field::Location m_location1610;                          // 0x1610
    u32 m_aUnk1634[5];                                       // 0x1634
    u16 m_nUnk1648;                                          // 0x1648
    u16 m_nUnk164A;                                          // 0x164a
    u8 m_bSaveState;                                         // 0x164c
    u8 m_aPad164d[3];                                        // 0x164d
    void* m_aUnk1650[60];                                    // 0x1650
};

typedef char __size_check_GameData[(sizeof(GameData) == 0x1740) ? 1 : -1];
} // namespace GameSys

#endif // MOMIJIS_GAMESYS_GAMEDATA_H
