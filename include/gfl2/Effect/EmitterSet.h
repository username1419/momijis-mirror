#ifndef MOMIJIS_GFL2_EFFECT_EMITTERSET_H
#define MOMIJIS_GFL2_EFFECT_EMITTERSET_H

#include <nn/types.h>

// gfl2::Effect::EmitterSet (Ghidra struct /gfl2/Effect/EmitterSet), 0x224 bytes, not polymorphic.
class MTX34;

namespace gfl2
{
namespace Effect
{
class EmitterSet
{
public:
    u8 m_unk00[4];                               // 0x00..0x03
    s32 m_unk04;                                 // 0x04, EffectFesWarp::UpdateImpl tests > 0
    u32 m_unk08;                                 // 0x08
    u32 m_unk0c;                                 // 0x0c, Handle::GetEmitterSet compares the handle id

private:
    u8 m_unk10[0x190];                           // 0x10..0x19f
    u8 mtx34[0x30];    // MTX34
    u8 m_unk1d0[0xc];                            // 0x1d0
    u8 m_unk1dc[0x10];                           // 0x1dc
    u8 m_unk1ec[0x10];                           // 0x1ec
    s32 m_unk1fc;                                // 0x1fc
    f32 m_unk200;                                // 0x200
    u8 m_unk204[0x8];                            // 0x204
    f32 m_unk20c;                                // 0x20c
    u8 m_unk210[0xc];                            // 0x210
    f32 m_unk21c;                                // 0x21c
    f32 m_unk220;                                // 0x220
};

typedef char __size_check_EmitterSet[(sizeof(EmitterSet) == 0x224) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_EFFECT_EMITTERSET_H
