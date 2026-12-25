// Field::FieldGimmickBattleFes::UpdateMovieColor @ file offset 0x58c
// (332-byte span ending in the inline material string, literal pool and
// rodata pointer at 0x6b8..0x6d7).
//
// When called with a zero flag, resolves the BattleFes event 0x13f, fetches
// its model, looks up the "w_f0601jf0103_movie01" material, finds the node
// named "w_f0601jf0103_movie01.tga" and queues the transfer colour buffer
// command through CTRGL. Failed lookups assert.
//
// Image symbol: _ZN5Field21FieldGimmickBattleFes16UpdateMovieColorEb
//
// Lane: semantic (data/cro/FieldGimmickBattleFes/semantic.txt). armcc at
// -O3 -Otime shrink-wraps the prologue and schedules the 64-byte node-name
// copy as an 8+8 VFP split rather than retail's 3+5+8; the compiled section
// still fills the retail span and the rodata literal relocation sits at the
// retail site.
#include <string.h>

#include <gfl2/debug/Debug.h>
#include <Field/FieldGimmickBattleFes.h>
#include <Field/FieldGimmickBattleFesInternal.h>

namespace Field
{
struct FieldGimmickBattleFesNodeName64
{
    f32 m_af[16];
};

struct FieldGimmickBattleFesColorCommand
{
    u8 m_unk00[0x48];  // 0x00..0x47
    void* m_pBuffer48; // 0x48
};

struct FieldGimmickBattleFesColorNode
{
    u8 m_unk00[0x2c];                                // 0x00..0x2b
    u8 m_nodeName2c[4];                              // 0x2c..0x2f NodeName
    u8 m_unk30[0x40];                                // 0x30..0x6f
    FieldGimmickBattleFesColorCommand* m_pCommand70; // 0x70
};

struct FieldGimmickBattleFesMaterialSlot
{
    u8 m_unk00[0x3c];                          // 0x00..0x3b
    FieldGimmickBattleFesColorNode* m_pNode3c; // 0x3c
    u8 m_unk40[0x270];                         // 0x40..0x2af
};

struct FieldGimmickBattleFesModelNode
{
    u8 m_unk00[0xe8];                              // 0x00..0xe7
    FieldGimmickBattleFesMaterialSlot* m_pSlotsE8; // 0xe8
};

struct FieldGimmickBattleFesBaseModelView
{
    void* m_pVptr;                             // 0x00
    FieldGimmickBattleFesModelNode* m_pNode04; // 0x04
};

class FieldGimmickBattleFesEvent
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void vfunc_4();
    virtual void vfunc_5();
    virtual void vfunc_6();
    virtual void vfunc_7();
    virtual void vfunc_8();
    virtual void vfunc_9();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual FieldGimmickBattleFesBaseModelView* GetModel(u32 id); // slot 0x30
};
} // namespace Field

extern "C" const char g_BattleFesMovieNodeName[0x40]; // rodata:0x0

extern "C"
{
    Field::FieldGimmickBattleFesEvent* func_000001b8(void* pEventList, u32 id);
    u32 func_000001c8(Field::FieldGimmickBattleFesEvent* pEvent);
    s32 _ZNK7poke_3d5model9BaseModel16GetMaterialIndexEPKc(const void* pThis, const char* pName);
    const char* _ZNK4gfl215renderingengine10scenegraph8NodeName11GetNodeNameEv(const void* pThis);
    void _ZN4gfl23gfx3ctr5CTRGL29AddTransferColorBufferCommandEPv(void* pBuffer);
}

namespace Field
{
void FieldGimmickBattleFes::UpdateMovieColor(bool bArg)
{
    if (bArg)
        return;

    FieldGimmickBattleFesEvent* pEvent = func_000001b8(m_p04->m_pEventListE8, 0x13f);
    if (pEvent == NULL)
        gfl2::debug::GFLassertStop(NULL, 0, NULL);

    u32 eventId = func_000001c8(pEvent);
    FieldGimmickBattleFesBaseModelView* pModel = pEvent->GetModel(eventId);
    if (pModel == NULL)
        gfl2::debug::GFLassert(NULL, 0, 0, NULL);

    char szMaterial[0x18];
    memcpy(szMaterial, "w_f0601jf0103_movie01", 0x18);
    s32 materialIndex = _ZNK7poke_3d5model9BaseModel16GetMaterialIndexEPKc(pModel, szMaterial);
    if (materialIndex == -1)
    {
        gfl2::debug::GFLassert(NULL, 0, 0, NULL);
        return;
    }

    char szNodeName[0x40];
    const FieldGimmickBattleFesNodeName64* pNodeName =
        reinterpret_cast<const FieldGimmickBattleFesNodeName64*>(g_BattleFesMovieNodeName);
    *reinterpret_cast<FieldGimmickBattleFesNodeName64*>(szNodeName) = *pNodeName;
    FieldGimmickBattleFesMaterialSlot* pSlot = &pModel->m_pNode04->m_pSlotsE8[materialIndex];
    FieldGimmickBattleFesColorNode* pNode = pSlot->m_pNode3c;
    if (pNode == NULL)
        return;
    if (strncmp(_ZNK4gfl215renderingengine10scenegraph8NodeName11GetNodeNameEv(&pNode->m_nodeName2c), szNodeName,
                0x40) == 0)
    {
        if (pNode->m_pCommand70 != NULL)
        {
            _ZN4gfl23gfx3ctr5CTRGL29AddTransferColorBufferCommandEPv(pNode->m_pCommand70->m_pBuffer48);
            return;
        }
    }
    gfl2::debug::GFLassert(NULL, 0, 0, NULL);
}
} // namespace Field
