#ifndef MOMIJIS_SYSTEM_DEVICETURNWATCHER_H
#define MOMIJIS_SYSTEM_DEVICETURNWATCHER_H

#include <nn/types.h>

// System::DeviceTurnWatcher (Ghidra struct /System/DeviceTurnWatcher), 0x14 bytes, not polymorphic.
namespace System
{
class DeviceTurnWatcher
{
public:
    void Initialize(u8, u8);                     // 0x003f7a24
    void Update(void);                           // 0x003f7a4c

private:
    u8 m_unk0[0x8];                              // 0x0
    u32 m_unk8;                                  // 0x8
    u8 m_unkc[0x1];                              // 0xc
    char m_unkd;                                 // 0xd
    u8 m_unke[0x2];                              // 0xe
    u32 m_unk10;                                 // 0x10
};

typedef char __size_check_DeviceTurnWatcher[(sizeof(DeviceTurnWatcher) == 0x14) ? 1 : -1];
}

#endif // MOMIJIS_SYSTEM_DEVICETURNWATCHER_H
