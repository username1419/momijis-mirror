#ifndef MOMIJIS_APP_TOOL_ITEMEFFECT_H
#define MOMIJIS_APP_TOOL_ITEMEFFECT_H

#include <nn/types.h>

// App::Tool::ItemEffect (Ghidra struct /App/Tool/ItemEffect), 0x48 bytes, not polymorphic.
// Ghidra struct extent 0x47, alignment 4.
class AppRenderingManager;
class EffectUtil;
class ExtendedVectorTemplate;

namespace App
{
namespace Tool
{
class ItemEffect
{
public:
    void Initialize(u8);                         // 0x002cd5d4
    void IsUpdateTiming(u8);                     // 0x002cd704
    void GetFormChangeEffectType(u8, u8, u8);    // 0x002cd738
    void GetZPowerItemEffectType(u8);            // 0x002cd850
    void IsEnd(u8);                              // 0x002cdae8
    void Start(void);                            // 0x002cdb14
    void Create(u8, u8, ExtendedVectorTemplate * param_3, u8); // 0x002cdd5c
    void Delete(u8);                             // 0x002cde68
    void Update(void);                           // 0x002cdee0
    void IsCreate(u8);                           // 0x002cdf9c
    void Terminate(u8);                          // 0x002ce050
    void End(void);                              // 0x0031160c

private:
    s32 m_unk0;                                  // 0x0
    AppRenderingManager * m_unk4;                // 0x4
    u8 m_unk8[0x4];                              // 0x8
    EffectUtil * effectUtil;    // 0xc
    u8 m_unk10[0x4];                             // 0x10
    s32 m_unk14;                                 // 0x14
    u16 m_unk18;                                 // 0x18
    u8 m_unk1a[0x12];                            // 0x1a
    s32 m_unk2c;                                 // 0x2c
    u16 m_unk30;                                 // 0x30
    u8 m_unk32[0xe];                             // 0x32
    u8 m_unk40;                                  // 0x40
    u8 m_unk41[0x2];                             // 0x41
    u8 m_unk43[0x4];                             // 0x43 (unaligned int in Ghidra)
    u8 m_unk47[0x1];                             // 0x47
};

typedef char __size_check_ItemEffect[(sizeof(ItemEffect) == 0x48) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_ITEMEFFECT_H
