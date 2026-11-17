#ifndef MOMIJIS_GFL2_CORE_UTILITY_H
#define MOMIJIS_GFL2_CORE_UTILITY_H

#include <nn/types.h>

// gfl2::core::Utility (Ghidra struct /gfl2/core/Utility), 0x20 bytes, not polymorphic.
namespace gfl2
{
namespace core
{
class Utility
{
public:
    void Strncmp(s8 * param_1, s8 * param_2, u32 param_3); // 0x001175b4
    void Memcpy(void * param_1, void * param_2, u32 param_3); // 0x0035fe80

private:
    u8 m_unk0[0x4];                              // 0x0
    u8 m_unk4[0x1c];                             // 0x4
};

typedef char __size_check_Utility[(sizeof(Utility) == 0x20) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_CORE_UTILITY_H
