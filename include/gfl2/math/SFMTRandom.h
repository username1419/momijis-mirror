#ifndef MOMIJIS_GFL2_MATH_SFMTRANDOM_H
#define MOMIJIS_GFL2_MATH_SFMTRANDOM_H

#include <nn/types.h>

// gfl2::math::SFMTRandom (Ghidra struct /gfl2/math/SFMTRandom), 0x9c8 bytes, not
// polymorphic: an MT19937 state table (0x270 = 624 words), the word index, and a
// tail word no ported member touches. InitializeGlobalModules allocates
// sizeof(SFMTRandom) for it (0x9c8 at 0x003fbb10) and never runs the
// constructor, which is empty anyway.
namespace gfl2
{
namespace math
{
class SFMTRandom
{
public:
    SFMTRandom();                                // 0x003610c0, empty
    u32 Initialize();                            // 0x00360f50, seeds from Random::CreateGeneralSeed
    void Initialize(u32 seed);                   // 0x0055ecc4, body at 0x0055ecc8
    u32 Next(u32 range);                         // 0x00360f74, state[index] % range

private:
    u32 m_state[0x270];                          // 0x0, MT state, seeded by 0x0055ecc8
    u32 m_index;                                 // 0x9c0, next word; > 0x26f twists the block
    u32 m_unk9C4;                                // 0x9c4, makes the object the 0x9c8 retail allocates
};

typedef char __size_check_SFMTRandom[(sizeof(SFMTRandom) == 0x9c8) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_MATH_SFMTRANDOM_H
