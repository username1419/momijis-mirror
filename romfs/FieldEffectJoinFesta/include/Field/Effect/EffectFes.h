#ifndef MOMIJIS_ROMFS_FIELDEFFECTJOINFESTA_FIELD_EFFECT_EFFECTFES_H
#define MOMIJIS_ROMFS_FIELDEFFECTJOINFESTA_FIELD_EFFECT_EFFECTFES_H

#include <nn/types.h>

#include <app/ui/UIView.h>
#include <app/util/Heap.h>
#include <gfl2/Effect/EmitterSet.h>
#include <gfl2/Effect/Handle.h>
#include <gfl2/gfx/IGLAllocator.h>
#include <poke_3d/model/BaseModel.h>

namespace print
{
// Only the destructor is needed by EffectFesMessage::Finish; the class itself
// comes from the static module and has no header in this tree yet.
class WordSet
{
public:
    ~WordSet();
};
} // namespace print

namespace app
{
namespace ui
{
class UIView;
}
} // namespace app

namespace Field
{
namespace Effect
{
struct EffectFesVector
{
    f32 x; // 0x00
    f32 y; // 0x04
    f32 z; // 0x08
};

// The module's four 12-byte .bss working vectors (offsets 0x00, 0x0c, 0x18,
// 0x24). The loader allocates .bss; the weak declaration is a link-time stand-in
// so the compiler emits the literal site the retail BSS relocation patches.
extern "C" EffectFesVector g_aEffectFesVectors[4] __attribute__((weak));

class EffectFesWarp;
class EffectFesLevelUp;
class EffectFesMessage;
class EffectFesShopOpen;
class EffectFesStartSplash;

// Field::Effect::IEffectBase is the 9-slot interface base owned by FieldRo.
// Only the shape the module's derived classes need is declared here; its
// destructor is reached through the module's anonymous import veneer.
class IEffectBase
{
public:
    virtual ~IEffectBase() __asm__("func_000002c8"); // slots 0/1
    virtual void vfunc_2();                          // slot 2
    virtual void vfunc_3();                          // slot 3
    virtual bool Finish();                           // slot 4
    virtual void Update();                           // slot 5
    virtual void NoOp6();                            // slot 6
    virtual bool ReturnTrue7();                      // slot 7
    virtual void NoOp8();                            // slot 8

private:
    u8 m_unk04[0xc]; // 0x04..0x0f
};

class EffectFesEffectBase : public IEffectBase
{
public:
    // Undefined override kept first so armcc emits no local _ZTV copy.
    virtual void vfunc_2();
    virtual ~EffectFesEffectBase(); // slots 0/1
    virtual bool Finish();          // slot 4
    virtual void Update();          // slot 5
    virtual void NoOp6();           // slot 6
    virtual bool ReturnTrue7();     // slot 7
    virtual void NoOp8();           // slot 8
    virtual void Initialize();      // slot 9
    virtual void UpdateImpl();      // slot 10
    virtual bool Stop();            // slot 11

    // Nested polymorphic helpers (RTTI names carry the class-qualified name).
    class ModelInstance;
    class ModelMotionResource;

private:
    u8 m_unk10[0x18];                       // 0x10..0x27
    gfl2::gfx::IGLAllocator* m_pAllocator; // 0x28
};

// Field::Effect::EffectFesEffectBase::ModelMotionResource, 0xc bytes:
// vptr, two pointers used by the module cleanup helper at func_000012b0.
class EffectFesEffectBase::ModelMotionResource
{
public:
    virtual void vptrAnchor();
    virtual ~ModelMotionResource(); // slots 0/1

private:
    u8 m_unk04[8]; // 0x04..0x0b
};

// Field::Effect::EffectFesEffectBase::ModelInstance, 0xe4 bytes: vptr, two
// words, then the embedded BaseModel at +0x0c (0xd8 bytes).
class EffectFesEffectBase::ModelInstance
{
public:
    virtual void vptrAnchor();
    virtual ~ModelInstance(); // slots 0/1

private:
    friend class EffectFesWarp;

    u8 m_unk04[8];                         // 0x04..0x0b
    poke_3d::model::BaseModel m_baseModel; // 0x0c..0xe3
};

// Callback interface at EffectFesWarp +0x130; only slot 0 is invoked.
class IEffectFesWarpCallback
{
public:
    virtual void OnEffectEvent(EffectFesWarp* pWarp, u32 state);
};

class EffectFesWarp : public EffectFesEffectBase
{
public:
    virtual void vfunc_2(); // undefined key anchor
    virtual ~EffectFesWarp(); // slots 0/1
    virtual void Initialize(); // slot 9
    virtual void UpdateImpl(); // slot 10
    virtual bool Stop();       // slot 11

private:
    gfl2::Effect::Handle m_handle;        // 0x2c..0x33
    ModelMotionResource m_motion[2];      // 0x34..0x4b
    ModelInstance m_instance;             // 0x4c..0x12f
    IEffectFesWarpCallback* m_pCallback;  // 0x130
    s32 m_count;                          // 0x134
    bool m_bActive;                       // 0x138
    u8 m_pad139[3];                       // 0x139..0x13b
};

class EffectFesLevelUp : public EffectFesEffectBase
{
public:
    virtual void vfunc_2(); // undefined key anchor
    virtual ~EffectFesLevelUp(); // slots 0/1
    virtual void Initialize();   // slot 9
    virtual void UpdateImpl();   // slot 10
    virtual bool Stop();         // slot 11

private:
    gfl2::Effect::Handle m_handle; // 0x2c..0x33
};

class EffectFesShopOpen : public EffectFesEffectBase
{
public:
    virtual void vfunc_2(); // undefined key anchor
    virtual ~EffectFesShopOpen(); // slots 0/1
    virtual void Initialize();    // slot 9
    virtual void UpdateImpl();    // slot 10
    virtual bool Stop();          // slot 11

private:
    gfl2::Effect::Handle m_handle; // 0x2c..0x33
};

class EffectFesStartSplash : public EffectFesEffectBase
{
public:
    virtual void vfunc_2(); // undefined key anchor
    virtual ~EffectFesStartSplash(); // slots 0/1
    virtual void Initialize();       // slot 9
    virtual void UpdateImpl();       // slot 10
    virtual bool Stop();             // slot 11

private:
    gfl2::Effect::Handle m_handle; // 0x2c..0x33
};

// One of the two polymorphic objects EffectFesMessage releases in Finish.
class EffectFesMessageOwned
{
public:
    virtual ~EffectFesMessageOwned();
};

class EffectFesMessage : public IEffectBase
{
public:
    virtual void vfunc_2(); // undefined key anchor
    virtual ~EffectFesMessage(); // slots 0/1
    virtual bool Finish();       // slot 4
    virtual void NoOp6();        // slot 6

private:
    u8 m_unk10[0xc];                       // 0x10..0x1b
    app::util::Heap m_heap;                // 0x1c..0x3f
    app::ui::UIView* m_pView;              // 0x40
    print::WordSet* m_pWordSet;            // 0x44
    EffectFesMessageOwned* m_pOwned48;     // 0x48
    EffectFesMessageOwned* m_pOwned4c;     // 0x4c
    void* m_p50;                           // 0x50
    void* m_p54;                           // 0x54
    void* m_p58;                           // 0x58
};

} // namespace Effect
} // namespace Field

extern "C"
{
    void func_00000e80(void* pInstance);
    void func_00000e9c(void* pInstance, void* pMotion);
    void func_00000e00(void* pInstance, void* pOwner, void* pMotion);
    void func_00000f1c(void* pMotion, void* pOwner, u32 index);
    void func_0000106c(void* pMotion, void* pOwner, u32 index);
    void func_000012b0(void* pThis);
    void func_0000134c(void* pThis, void* pHandle, const Field::Effect::EffectFesVector* pVector);
    void func_00001768(void* pThis);
    void func_000019a0(void* pThis, void* pHandle);

    void _ZN3app2ui6UIView19RemoveFromSuperViewEv(app::ui::UIView* pView);
    f32 _ZNK7poke_3d5model9BaseModel20GetAnimationEndFrameEjNS1_12AnimationBitE(
        const poke_3d::model::BaseModel* pModel, u32 nIndex, u32 animationBit);
    f32 _ZNK7poke_3d5model9BaseModel17GetAnimationFrameEjNS1_12AnimationBitE(
        const poke_3d::model::BaseModel* pModel, u32 nIndex, u32 animationBit);
}

#endif // MOMIJIS_ROMFS_FIELDEFFECTJOINFESTA_FIELD_EFFECT_EFFECTFES_H
