#ifndef MOMIJIS_ROMFS_FIELDGIMMICKJOINFESTAROOM_FIELD_FIELDGIMMICKJOINFESTAROOMINTERNAL_H
#define MOMIJIS_ROMFS_FIELDGIMMICKJOINFESTAROOM_FIELD_FIELDGIMMICKJOINFESTAROOMINTERNAL_H

#include <nn/types.h>

#include <Field/FieldGimmickJoinFestaRoom.h>

// Minimal layout and image-entry declarations used by the FieldGimmickJoinFestaRoom
// TUs. The module owns only the two CRO-local vtables in its .rodata; every
// imported class below comes from code.bin and is declared with just the fields
// and member spellings these functions touch.

namespace gfl2
{
namespace gfx
{
    class GLMemory
    {
    public:
        static void* s_pInstanceAllocator;   // data import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE
        static u32 s_InstanceAllocatorCount; // data import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE
    };
} // namespace gfx

namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            class IResourceData
            {
            };

            class GfBinaryTexData : public IResourceData
            {
            public:
                GfBinaryTexData();
                void SetTextureData(char* pData);
                ~GfBinaryTexData();

            private:
                u8 m_unk00[0x10]; // 0x00..0x0f
            };

            class ResourceManager
            {
            public:
                static ResourceManager*
                    s_Gp; // data import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE
                FieldGimmickJoinFestaRoomVirtualObject* createResourceNode_(IResourceData* pData);
            };
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

struct FieldModelNode;

namespace poke_3d
{
namespace model
{
    struct BaseModelNode
    {
        u8 m_unk00[0xe8];
        u8* m_pMaterialBase; // 0xe8
    };

    struct BaseModelMaterial
    {
        u8 m_unk00[0x3c];
        u32 m_field3c; // 0x3c
        u8 m_unk40[0x270];
    };

    // poke_3d::model::BaseModel: only the vptr and the node pointer at +0x04 are
    // needed to locate the material record at +0xe8 of the node.
    class BaseModel
    {
    public:
        u32 GetMaterialIndex(const char* pName) const;

        u32 m_unk00;              // 0x00 vptr
        BaseModelNode* m_pNode04; // 0x04
    };
} // namespace model
} // namespace poke_3d

class FieldModelNode
{
public:
    virtual void vfunc0();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual void vfunc4();
    virtual void vfunc5();
    virtual void vfunc6();
    virtual void vfunc7();
    virtual void vfunc8();
    virtual void vfunc9();
    virtual void vfunc10();
    virtual void vfunc11();
    virtual poke_3d::model::BaseModel* vfunc12(u32 arg);
};

struct FieldGimmickJoinFestaRoomSaveData
{
    u8 m_unk000[0xed0];     // 0x000..0xecf
    u8 m_randomGroup[0x18]; // 0xed0..0xee7
    u8 m_unkEE8[0x6f0];     // 0xee8..0x15d7
    u8 m_eventWork[0x18];   // 0x15d8..0x15ef
};

struct FieldGimmickJoinFestaRoomMoveModelManager
{
    u8 m_unk000[0x1c0];      // 0x000..0x1bf
    u8 m_modelFactory[0x1c]; // 0x1c0..0x1db CharaModelFactory
};

struct FieldGimmickJoinFestaRoomGameData
{
    u8 m_unk000[0x4];                                               // 0x000..0x003
    FieldGimmickJoinFestaRoomSaveData* m_pSave;                     // 0x004
    u8 m_unk008[0xc4];                                              // 0x008..0x0cb (via +0xcc)
    FieldGimmickJoinFestaRoomMoveModelManager* m_pMoveModelManager; // 0x0cc
    u8 m_unk0d0[0x3c];                                              // 0x0d0..0x10b
    void* m_pBattleFesManager;                                      // 0x10c
};

struct FieldGimmickJoinFestaRoomSubsystem18 : public FieldGimmickJoinFestaRoomVirtualObject
{
    u8 m_unk04[0x1c0]; // 0x04..0x1c3
    u8 m_arg1c4[0xc8]; // 0x1c4..0x28b
};

struct FieldGimmickJoinFestaRoomGameManager
{
    u8 m_unk00[0x24];                               // 0x00..0x23
    FieldGimmickJoinFestaRoomGameData* m_pGameData; // 0x24
};

struct FieldGimmickJoinFestaRoomBattleFesManager
{
    u8 m_unk00[0xc];  // 0x00..0x0b
    void* m_pLottery; // 0x0c
    u8 m_unk10[0x8];  // 0x10..0x17
    s32 m_seed18;     // 0x18
};

struct FieldGimmickJoinFestaRoomContext
{
    u8 m_unk00[0x6c];                                     // 0x00..0x6b
    FieldGimmickJoinFestaRoomGameManager* m_pGameManager; // 0x6c
    u8 m_unk70[0x78];                                     // 0x70..0xe7
    void* m_pFieldModel;                                  // 0xe8
};

struct FieldGimmickJoinFestaRoomMaterialNames
{
    const char* m_pNames[3];
};

extern "C"
{
    extern const FieldGimmickJoinFestaRoomMaterialNames g_FieldGimmickJoinFestaRoomMaterialNames;

    void* _ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv();
    void* _ZNK7GameSys11GameManager19GetAsyncFileManagerEv(const void* pThis);
    void* _ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE(
        void* pThis, void* pFileManager, const char* pPath, void* pHeap, int fixLevel);
    void _ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb(void* pThis, void* pModule, bool flag);
    void _ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE(void* pThis, void* pModule);
    void _ZN9BattleFes16BattleFesManager32CreateBattleFesPokeLotterySystemEPN4gfl24heap11CtrHeapBaseE(void* pThis,
                                                                                                      void* pHeap);
    void _ZN9BattleFes16BattleFesManager32DeleteBattleFesPokeLotterySystemEv(void* pThis);
    s32 _ZNK8Savedata11RandomGroup16GetTodayRandSeedEv(void* pThis);
    int _ZNK5Field9EventWork14CheckEventFlagEt(void* pThis, u16 flag);
    void _ZN6AppLib4Tool15PokeCapAccesser18OpenPokemonCaptureEv(void* pThis);
    void _ZN6AppLib4Tool15PokeCapAccesser19ClosePokemonCaptureEv(void* pThis);
    void* _ZNK9BattleFes26BattleFesPokeLotterySystem10GetPokemonEj(void* pThis, u32 index);
    s32 _ZN6AppLib4Tool15PokeCapAccesser15GetArcFileIndexEPN3pml8pokepara9CoreParamE(void* pThis, void* pParam);
    void _ZN6AppLib4Tool15PokeCapAccesser18PokemonCaptureReadEiPPv(void* pThis, s32 index, char** ppData);
    void _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv(void* pBlock);

    void _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj(void* pThis, u32 model);
    int _ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj(void* pThis, u32 model);
    void _ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj(void* pThis, u32 model);

    void* func_00000198(void* pObject);
    void* func_000001a0(void* pObject);
    int func_000001a8(void* pObject);
    void func_000001b0(void* pObject, void* pArg);
    int func_000001b8(void* pObject);
    void func_000001c0(void* pObject);
    void func_000001c8(void* pObject, void* pArg1, void* pArg2);
    int func_000001f0(void* pObject);
    void func_000001f8(void* pObject);
    void* func_00000228(void* pMem, void* pHeap, void* pContext);
    void* func_00000230(void* pMem, void* pArg);
    void* func_00000238(void* pMem, void* pHeap, void* pArg);
    void* func_00000240(void* pMem, void* pHeap, int arg);
    void func_00000258(void* pObject);
    FieldModelNode* func_000002a8(void* pFieldModel, int id);
    u32 func_000002b8(void* pObject);
    int func_000002e0(void* pObject);
    int func_000002e8(void* pObject);
    int func_000002f0(void* pObject);
    int func_000002f8(void* pObject);
    u32 func_00000c20(void* pGetter, void* pResourceNode);
}

#endif // MOMIJIS_ROMFS_FIELDGIMMICKJOINFESTAROOM_FIELD_FIELDGIMMICKJOINFESTAROOMINTERNAL_H
