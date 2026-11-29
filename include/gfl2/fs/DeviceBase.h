#ifndef MOMIJIS_GFL2_FS_DEVICEBASE_H
#define MOMIJIS_GFL2_FS_DEVICEBASE_H

#include <nn/types.h>

// gfl2::fs::DeviceBase (RTTI index 1371, typeinfo 0x00625c38), 0x8 bytes.
// vtables: 0x006484e0
// Ghidra struct extent 0x5, alignment 4.
namespace gfl2
{
namespace fs
{
class DeviceBase
{
public:
    DeviceBase();                                // +0x00 0x00342348 (vptr + flag init)

    virtual ~DeviceBase();                       // +0x00 0x00342364 _ZN4gfl22fs10DeviceBaseD1Ev
    virtual u32 GetDeviceType(void);                   // +0x08 0x004b2860 _ZN4gfl22fs10DeviceBase7GetDeviceTypeEv
    virtual void Close();                        // +0x0c 0x00342324 _ZN4gfl22fs10DeviceBase5CloseEv
    virtual void BuildPath();                    // +0x10 0x004b2868 _ZN4gfl22fs10DeviceBase9BuildPathEv

private:
    // vptr at +0x0
    u8 m_unk4[0x1];                              // 0x4
    u8 m_unk5[0x3];                              // 0x5
};

typedef char __size_check_DeviceBase[(sizeof(DeviceBase) == 0x8) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_FS_DEVICEBASE_H
