// Savedata::SaveData::~SaveData @ 0x0045a890 (572-byte retail span,
// 0x0045a890..0x0045aacc: 472 bytes of code, the 14-word literal pool at
// 0x0045aa68, then 44 bytes at 0x0045aaa0 that belong to the unreferenced
// function the csv splits at 0x0045aacc).
//
// Complete-object destructor of the top-level save container: it republishes the
// class vptr 0x0064d458 (vtable 0x0064d450) and then destroys the nine sub-saves,
// in reverse declaration order. Each offset is proven by the destructor retail
// runs on that address: FinderStudioSave at +0x6a184 (inlined there, vptr
// 0x0064d200 plus the three 16-byte elements at +0x6a18c), BattleFesSave at
// +0x69de4, JoinFestaDataSave at +0x4f330, the two JoinFestaPersonalSave blocks
// at +0x48f20 and +0x42b10, FieldMoveModelSave at +0x3fee8 (inlined there, vptr
// 0x0064d2c8), ResortSave at +0x3a790, GtsData at +0x33a0 and MyStatus at +0xee8.
// The add/sub chain in the asm is armcc's arithmetic from each callee's return
// value to the next sub-save's address, not a set of member offsets.
//
// Image symbol: _ZN8Savedata8SaveDataD1Ev
//
// Lane: semantic (the compiled section is zero-padded to fit the span). Two
// constructs are out of reach. A C++ `~SaveData()` is the class's key function,
// so it would emit _ZTV8Savedata8SaveData - retail keeps that table in the raw
// data tail, with no scatter region - together with the deleting half retail
// pins separately at 0x0045a880. And the span carries the first 44 bytes of the
// function at 0x0045aaa0, which no destructor body emits, so the pad zeroes them;
// that function is unreferenced (no branch reaches it and no pool word holds its
// address), and the csv splits it at 0x0045aacc. The body is therefore the image
// symbol's own definition, the shape poke_3d::model::BaseCamera's destructor
// uses.
#include <Savedata/BattleFesSave.h>
#include <Savedata/FieldMoveModelSave.h>
#include <Savedata/FinderStudioSave.h>
#include <Savedata/GtsData.h>
#include <Savedata/JoinFestaDataSave.h>
#include <Savedata/JoinFestaPersonalSave.h>
#include <Savedata/MyStatus.h>
#include <Savedata/ResortSave.h>
#include <Savedata/SaveData.h>
#include <non_matchings.h>

namespace
{
// SaveData's own layout: the class header models no members, and the vptr is
// the only field this body touches.
struct SaveDataView
{
    UNK_TYPE m_vptr; // 0x0000, vtable group 0x0064d450 (its +0x8 slot is the vptr)
};

// Sub-save offsets, ascending. Each one is the address the next destructor in
// retail's chain receives, so it is the sub-object's real offset.
enum
{
    MY_STATUS_OFFSET = 0x0ee8,
    GTS_DATA_OFFSET = 0x33a0,
    RESORT_SAVE_OFFSET = 0x3a790,
    FIELD_MOVE_MODEL_OFFSET = 0x3fee8,
    JOIN_FESTA_PERSONAL_1 = 0x42b10,
    JOIN_FESTA_PERSONAL_2 = 0x48f20,
    JOIN_FESTA_DATA_OFFSET = 0x4f330,
    BATTLE_FES_SAVE_OFFSET = 0x69de4,
    FINDER_STUDIO_OFFSET = 0x6a184,

    SAVE_DATA_VPTR = 0x0064d458
};
} // namespace

extern "C" Savedata::SaveData* _ZN8Savedata8SaveDataD1Ev(Savedata::SaveData* pThis)
{
    SaveDataView* pView = (SaveDataView*)pThis;
    u8* pBase = (u8*)pThis;

    pView->m_vptr = SAVE_DATA_VPTR;

    // ---- sub-saves, in the order retail tears them down ----
    // Retail inlines the first and the sixth destructor; calling them runs the
    // same body.
    ((Savedata::FinderStudioSave*)(pBase + FINDER_STUDIO_OFFSET))->Savedata::FinderStudioSave::~FinderStudioSave();
    ((Savedata::BattleFesSave*)(pBase + BATTLE_FES_SAVE_OFFSET))->Savedata::BattleFesSave::~BattleFesSave();
    ((Savedata::JoinFestaDataSave*)(pBase + JOIN_FESTA_DATA_OFFSET))->Savedata::JoinFestaDataSave::~JoinFestaDataSave();
    ((Savedata::JoinFestaPersonalSave*)(pBase + JOIN_FESTA_PERSONAL_2))
        ->Savedata::JoinFestaPersonalSave::~JoinFestaPersonalSave();
    ((Savedata::JoinFestaPersonalSave*)(pBase + JOIN_FESTA_PERSONAL_1))
        ->Savedata::JoinFestaPersonalSave::~JoinFestaPersonalSave();
    ((Savedata::FieldMoveModelSave*)(pBase + FIELD_MOVE_MODEL_OFFSET))
        ->Savedata::FieldMoveModelSave::~FieldMoveModelSave();
    ((Savedata::ResortSave*)(pBase + RESORT_SAVE_OFFSET))->Savedata::ResortSave::~ResortSave();
    ((Savedata::GtsData*)(pBase + GTS_DATA_OFFSET))->Savedata::GtsData::~GtsData();
    ((Savedata::MyStatus*)(pBase + MY_STATUS_OFFSET))->Savedata::MyStatus::~MyStatus();

    return pThis;
}
