#ifndef MOMIJIS_POKE_3D_MODEL_POKEMONMODEL_H
#define MOMIJIS_POKE_3D_MODEL_POKEMONMODEL_H

#include <nn/types.h>

// poke_3d::model::PokemonModel (RTTI index 1923, typeinfo 0x006276e0), 0x8a4 bytes.
// Base chain: poke_3d::model::BaseModel
// vtables: 0x0064c3d0
class Vector3;
class Vector4;

namespace poke_3d
{
namespace model
{
class PokemonModel
{
public:
    virtual ~PokemonModel();                    // +0x00 0x004238c4 _ZN7poke_3d5model12PokemonModelD1Ev
    virtual void Destroy(void);                 // +0x08 0x0042360c _ZN7poke_3d5model12PokemonModel7DestroyEv
    virtual void IsUnreferenced();                     // +0x0c 0x004c1aa4 _ZN7poke_3d5model9BaseModel14IsUnreferencedEv
    virtual void SetDrawCheckListener();                     // +0x10 0x0042a5bc _ZN7poke_3d5model9BaseModel7vfunc_4Ev
    virtual void SetVisible();                     // +0x14 0x00429bd0 _ZN7poke_3d5model9BaseModel10SetVisibleEv
    virtual void IsVisible();                     // +0x18 0x004c23ac _ZN7poke_3d5model9BaseModel9IsVisibleEv
    virtual void UpdateAnimation();                     // +0x1c 0x0042a26c _ZN7poke_3d5model9BaseModel15UpdateAnimationEj
    virtual void ChangeAnimationSmoothById();                     // +0x20 0x0042a394 _ZN7poke_3d5model9BaseModel25ChangeAnimationSmoothByIdEP11CtrHeapBasejjjj
    virtual void ChangeAnimationSmoothByResourceNode();                     // +0x24 0x0042ad0c _ZN7poke_3d5model9BaseModel35ChangeAnimationSmoothByResourceNodeEPvjS2_jj
    virtual void ClearAnimation();                    // +0x28 0x0042a7cc _ZN7poke_3d5model9BaseModel14ClearAnimationEjj
    virtual void SetAnimationId();                    // +0x2c 0x0042a0a0 _ZN7poke_3d5model9BaseModel14SetAnimationIdEjjj
    virtual void IsAnimationIdValid();                    // +0x30 0x004c1dd0 _ZN7poke_3d5model9BaseModel18IsAnimationIdValidEj
    virtual void ChangeAnimationById();                    // +0x34 0x0042a4a4 _ZN7poke_3d5model9BaseModel19ChangeAnimationByIdEjjjj
    virtual void ChangeAnimationByResourceNode();                    // +0x38 0x0042ac48 _ZN7poke_3d5model9BaseModel29ChangeAnimationByResourceNodeEj
    virtual void ChangeAnimation();                    // +0x3c 0x0042ad98 _ZN7poke_3d5model9BaseModel15ChangeAnimationEPvjjj
    virtual void SetAnimationLoop();                    // +0x40 0x0042a340 _ZN7poke_3d5model9BaseModel16SetAnimationLoopEj
    virtual void SetAnimationFrame();                    // +0x44 0x0042a3f0 _ZN7poke_3d5model9BaseModel17SetAnimationFrameEjjf
    virtual void SetAnimationStepFrame();                    // +0x48 0x0042a52c _ZN7poke_3d5model9BaseModel21SetAnimationStepFrameEjjf
    virtual void vfunc_19();                    // +0x4c 0x0042a784 _ZN7poke_3d5model9BaseModel8vfunc_19Ejjf
    virtual void vfunc_20();                    // +0x50 0x0042a444 _ZN7poke_3d5model9BaseModel8vfunc_20Ejjf
    virtual void SetUpdateEnableA();                    // +0x54 0x0042ab48 _ZN7poke_3d5model9BaseModel16SetUpdateEnableAEh
    virtual void IsUpdateEnabledA();                    // +0x58 0x004c2170 _ZN7poke_3d5model9BaseModel16IsUpdateEnabledAEv
    virtual void SetUpdateEnableB();                    // +0x5c 0x0042acec _ZN7poke_3d5model9BaseModel16SetUpdateEnableBEh
    virtual void IsUpdateEnabledB();                    // +0x60 0x004c2230 _ZN7poke_3d5model9BaseModel16IsUpdateEnabledBEv
    virtual void UpdateInterest();                    // +0x64 0x0036b494 _ZN7poke_3d5model9BaseModel14UpdateInterestEv
    virtual void vfunc_26();                    // +0x68 0x0042b13c _ZN7poke_3d5model9BaseModel8vfunc_26Ev
    void UpdateSpring(void);                    // 0x00422330
    void SetLightSetNo(u8);                     // 0x00422348
    void SetAmbientColor(Vector4 * param_1);    // 0x004223e8
    void SetSpringEnable(u8);                   // 0x0042240c
    void UpdateAnimation(u8);                   // 0x00422468
    void SetMarkingFrames(u8, u8, u8, u8);      // 0x004227b0
    void SetLightDirection(Vector3 * param_1);  // 0x004227cc
    void SetSpringDownForce(u8, u8);            // 0x00422844
    void GetLoopAnimationFlag(u8);              // 0x00422a14
    void SetLoopAnimationFlag(u8, u8);          // 0x00422b04
    void IsEnabledAmbientColor(void);           // 0x00422b10
    void SetEnabledAmbientColor(u8);            // 0x00422b34
    void GetWalkSpeed(u8);                      // 0x004c1af4

private:
    // vptr at +0x0
    f32 m_unk4;                                 // 0x4
    u8 m_unk8[0x2c4];                           // 0x8
    u8 m_unk2cc[0x5d8];                         // 0x2cc
};

typedef char __size_check_PokemonModel[(sizeof(PokemonModel) == 0x8a4) ? 1 : -1];
}
}

#endif // MOMIJIS_POKE_3D_MODEL_POKEMONMODEL_H
