#ifndef MOMIJIS_GFL2_ANIMATION_JOINTCONTROLLER_H
#define MOMIJIS_GFL2_ANIMATION_JOINTCONTROLLER_H

#include <nn/types.h>

// gfl2::animation::JointController (Ghidra struct /gfl2/animation/JointController), 0x58 bytes, not polymorphic.
namespace gfl2
{
namespace animation
{
class JointController
{
public:

private:
    u32 m_unk0;                        // 0x0
    u32 m_unk4;                        // 0x4
    u8 m_unk8[0x4c];
    u32 m_unk54;                       // 0x54
};

typedef char __size_check_JointController[(sizeof(JointController) == 0x58) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_ANIMATION_JOINTCONTROLLER_H
