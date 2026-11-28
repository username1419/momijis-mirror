#ifndef MOMIJIS_FIELD_FIELDSCRIPT_FIELDSCRIPTSYSTEM_H
#define MOMIJIS_FIELD_FIELDSCRIPT_FIELDSCRIPTSYSTEM_H

#include <nn/types.h>

// Field::FieldScript::FieldScriptSystem (Ghidra struct /Field/FieldScript/FieldScriptSystem), 0x124 bytes, not polymorphic.
class AsyncFileManager;
class BinLinkerAccessor;
class CtrHeapBase;
class GameEvent;
class RegularObject;
class ScriptObject;
class Vector3;
class tagAMX;

namespace Field
{
namespace FieldScript
{
class FieldScriptSystem
{
public:
    FieldScriptSystem * GetInstance(void);       // 0x0038cca0
    void SetWaitFunc(tagAMX * param_1, void * param_2, u8, void * param_4); // 0x0038ccd4
    void UpdateCreate(void);                     // 0x0038d1a8
    void CallFieldInit(BinLinkerAccessor * param_1, u8, CtrHeapBase * param_3); // 0x0038d1cc
    void CallIntrScript(u8, u8);                 // 0x0038d384
    void CallZoneChange(BinLinkerAccessor * param_1, u8, u8, u8, CtrHeapBase * param_5); // 0x0038d454
    void EntryNextEvent(GameEvent * param_1);    // 0x0038d5e4
    void * GetBgPartsInfo(void);                 // 0x0038d618, returns &m_aBgPartsInfo
    void SetBgPartsLoad(u8, u8);                 // 0x0038d620
    void CallChildScript(ScriptObject * param_1, u8); // 0x0038d688
    void GetBgPartsCount(void);                  // 0x0038d730
    void CallFieldRecover(BinLinkerAccessor * param_1, u8, CtrHeapBase * param_3); // 0x0038d80c
    void SetBgPartsUnLoad(u8);                   // 0x0038d95c
    void SetMsgUpdateFunc(void * param_1, u8, void * param_3); // 0x0038da00
    void SetReserveScript(u8, u8, u8, u8, u8);   // 0x0038da28
    void ClearBgPartsParam(void);                // 0x0038dd8c
    void SetBgPartsVisible(u8, u8);              // 0x0038dda8
    void CallParallelScript(RegularObject * param_1, u8, CtrHeapBase * param_3, u8, u8, u8, u8); // 0x0038ddd4
    void ClearZoneLocalWork(void);               // 0x0038df30
    void FinalizeZoneScript(void);               // 0x0038df84
    void IsEnableSceneScript(void);              // 0x0038dfe8
    void ChrReqActionAfterRot(u8, u8, u8, u8, u8, u8, u8); // 0x0038e088
    void InitializeZoneScript(void * param_1, u8, u8); // 0x0038e120
    void SearchRunSceneScript(void);             // 0x0038e1f8
    void CheckRunReserveScript(void);            // 0x0038e29c
    void SetWeakReservedScript(u8, u8, u8, u8, u8); // 0x0038e2e4
    void CalcEventPositionWorld(u8, u8, u8);     // 0x0038e2fc
    void ChrClearActionAfterRot(u8);             // 0x0038e380
    void CalcEventPositionOffset(Vector3 * param_1); // 0x0038e5e8
    void CheckRunWeakReserveScript(void);        // 0x0038e750
    void ChrReqActionAfterRotTarget(u8, u8, u8, u8, u8, u8, u8); // 0x0038e798
    void FinalizeFieldmapTerminateTop(void);     // 0x0038e974
    void SetTerrainBlockControlPosition(Vector3 * param_1); // 0x0038e97c
    void FinalizeFieldmapTerminateBottom(void);  // 0x0038e9a0
    void ClearTerrainBlockControlPosition(void); // 0x0038e9a8
    void Create(CtrHeapBase * param_1, AsyncFileManager * param_2); // 0x0038e9b4
    void Delete(void);                           // 0x0038ea04
    void Suspend(void);                          // 0x0038ed48
    void ForceEnd(void);                         // 0x0038ed58
    void GetScriptObject(void);                  // 0x004b9054
    void IsMsgUpdateFuncEnd(void);               // 0x004b9084
    void IsReserveScriptSetting(void);           // 0x004b90d8
    void * IsTerrainBlockControlSet(void) const; // 0x004b90ec, returns m_pTerrainBlockControlPosition
    void GetTerrainBlockControlPosition(Vector3 * param_1); // 0x004b90f4
    s32 IsCreated(void) const;                   // 0x004b9110

private:
    s32* m_unk0;                                 // 0x0
    u8 m_unk4[0x8];                              // 0x4
    u8 m_unkc[0x10];                             // 0xc
    s32 m_unk1c;                                 // 0x1c
    u8 m_unk20[0x4];                             // 0x20
    s32 m_unk24;                                 // 0x24
    u8 m_unk28[0x4];                             // 0x28
    s32* m_unk2c;                                // 0x2c
    u8 m_unk30[0x4];                             // 0x30
    s32 m_unk34;                                 // 0x34
    u8 m_unk38[0x14];                            // 0x38
    s8 m_unk4c;                                  // 0x4c, IsCreated reads it sign-extended
    u8 m_unk4d[0x3];                             // 0x4d
    s32 m_unk50;                                 // 0x50
    u8 m_unk54[0x4];                             // 0x54
    u16 m_unk58;                                 // 0x58
    u8 m_unk5a[0x2];                             // 0x5a
    void * m_unk5c;                              // 0x5c
    u32 m_unk60;                                 // 0x60
    GameEvent * m_unk64;                         // 0x64
    void * m_unk68;                              // 0x68
    s32 m_unk6c;                                 // 0x6c
    u8 m_unk70[0x8];                             // 0x70
    u32 m_unk78;                                 // 0x78
    u32 m_unk7c;                                 // 0x7c
    u32 m_unk80;                                 // 0x80
    u32 m_unk84;                                 // 0x84
    u32 m_unk88;                                 // 0x88
    u32 m_unk8c;                                 // 0x8c
    u32 m_unk90;                                 // 0x90
    u32 m_unk94;                                 // 0x94
    u8 m_unk98[0x8];                             // 0x98
    void* m_pTerrainBlockControlPosition;        // 0xa0, Set/ClearTerrainBlockControlPosition, IsTerrainBlockControlSet
    u8 m_unkA4[0xc];                             // 0xa4
    u8 m_aBgPartsInfo[0x14];                     // 0xb0, GetBgPartsInfo returns its address
    u8 m_unkC4[0x4];                             // 0xc4
    void * m_unkc8;                              // 0xc8
    u32 m_unkcc;                                 // 0xcc
    void* m_unkd0;                               // 0xd0
    u8 m_unkd4[0x50];                            // 0xd4
};

typedef char __size_check_FieldScriptSystem[(sizeof(FieldScriptSystem) == 0x124) ? 1 : -1];
}
}

#endif // MOMIJIS_FIELD_FIELDSCRIPT_FIELDSCRIPTSYSTEM_H
