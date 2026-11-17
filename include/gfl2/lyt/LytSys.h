#ifndef MOMIJIS_GFL2_LYT_LYTSYS_H
#define MOMIJIS_GFL2_LYT_LYTSYS_H

#include <nn/types.h>

// gfl2::lyt::LytSys (Ghidra struct /gfl2/lyt/LytSys), 0x4 bytes, not polymorphic.
class LytMultiResID;

namespace gfl2
{
namespace lyt
{
class LytSys
{
public:
    void GetResource(LytMultiResID * param_1);   // 0x004b59e8

private:
    u8 m_unk0[0x4];                              // 0x0
};

typedef char __size_check_LytSys[(sizeof(LytSys) == 0x4) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_LYT_LYTSYS_H
