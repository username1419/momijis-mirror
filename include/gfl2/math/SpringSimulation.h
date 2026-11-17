#ifndef MOMIJIS_GFL2_MATH_SPRINGSIMULATION_H
#define MOMIJIS_GFL2_MATH_SPRINGSIMULATION_H

#include <nn/types.h>

// gfl2::math::SpringSimulation (Ghidra struct /gfl2/math/SpringSimulation), 0x24 bytes, not polymorphic.
namespace gfl2
{
namespace math
{
class SpringSimulation
{
public:
    void GetPostion(void);                                             // 0x003612e0
    void Init(void);                                                   // 0x003612e8
    void Update(void);                                                 // 0x0036131c
    void Request(f32 param_1, f32 param_2, f32 param_3, f32 param_4);  // 0x003613c0

private:
    u8 m_unk0[0x4];                                                    // 0x0
    f32 m_unk4;                                                        // 0x4
    f32 m_unk8;                                                        // 0x8
    f32 m_unkc;                                                        // 0xc
    f32 m_unk10;                                                       // 0x10
    f32 m_unk14;                                                       // 0x14
    f32 m_unk18;                                                       // 0x18
    f32 m_unk1c;                                                       // 0x1c
    f32 m_unk20;                                                       // 0x20
};

typedef char __size_check_SpringSimulation[(sizeof(SpringSimulation) == 0x24) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_MATH_SPRINGSIMULATION_H
