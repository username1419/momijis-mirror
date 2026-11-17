#ifndef MOMIJIS_GFL2_MATH_RANDOM_H
#define MOMIJIS_GFL2_MATH_RANDOM_H

#include <nn/types.h>

// gfl2::math::Random (Ghidra struct /gfl2/math/Random), 0x1c bytes, not polymorphic.
enum State;

namespace gfl2
{
namespace math
{
class Random
{
public:
    void Initialize(State param_1);                 // 0x00361698
    void Initialize(u32 param_1);                // 0x003616d0
    void Initialize(void);                       // 0x003616f4
    void CreateGeneralSeed(void);                // 0x00361730
    void Next(u32 param_1);                         // 0x003617cc
    void SaveState(void);                        // 0x003618c8

private:
    u8 m_unk0[0x4];                              // 0x0
    u32 m_unk4;                                  // 0x4
    u32 m_unk8;                                  // 0x8
    u32 m_unkc;                                  // 0xc
    u32 m_unk10;                                 // 0x10
    u8 m_unk14[0x8];                             // 0x14
};

typedef char __size_check_Random[(sizeof(Random) == 0x1c) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_MATH_RANDOM_H
