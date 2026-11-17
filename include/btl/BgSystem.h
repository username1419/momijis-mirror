#ifndef MOMIJIS_BTL_BGSYSTEM_H
#define MOMIJIS_BTL_BGSYSTEM_H

#include <nn/types.h>

// btl::BgSystem (Ghidra struct /btl/BgSystem), 0x330 bytes, not polymorphic.
namespace btl
{
class BgSystem
{
public:
    void SetUseVram(bool param_1);               // 0x0031be28
    void GetNowTimeAnimation(void);              // 0x0031be30
    void IsEnalbe(void);                         // 0x0031be38
    void IsVisible(void);                        // 0x0031be48
    void IsUseVram(void);                        // 0x004aaf4c

private:
    u8 m_unk0[0x24];                             // 0x0
    u8 m_unk24[0x30c];                           // 0x24
};

typedef char __size_check_BgSystem[(sizeof(BgSystem) == 0x330) ? 1 : -1];
}

#endif // MOMIJIS_BTL_BGSYSTEM_H
