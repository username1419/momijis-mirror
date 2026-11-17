#ifndef MOMIJIS_GFL2_FS_BINLINKERACCESSOR_H
#define MOMIJIS_GFL2_FS_BINLINKERACCESSOR_H

#include <nn/types.h>

// gfl2::fs::BinLinkerAccessor (Ghidra struct /gfl2/fs/BinLinkerAccessor), 0x4 bytes, not polymorphic.
namespace gfl2
{
namespace fs
{
class BinLinkerAccessor
{
public:
    void Initialize(void * param_1);             // 0x00349690
    u16 GetDataMax(void) const;                  // 0x004b3824
    void GetDataSize(u8);                        // 0x004b3838
    u32 GetData(u8) const;                       // 0x004b3898

private:
    u8 m_unk0[0x4];                              // 0x0
};

typedef char __size_check_BinLinkerAccessor[(sizeof(BinLinkerAccessor) == 0x4) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_FS_BINLINKERACCESSOR_H
