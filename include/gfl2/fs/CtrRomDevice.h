#ifndef MOMIJIS_GFL2_FS_CTRROMDEVICE_H
#define MOMIJIS_GFL2_FS_CTRROMDEVICE_H

#include <nn/types.h>

// gfl2::fs::CtrRomDevice (RTTI index 1375, typeinfo 0x00625c60), 0x2c bytes.
// Base chain: gfl2::fs::DeviceBase
// vtables: 0x00648560
namespace gfl2
{
namespace heap
{
    struct CtrHeapBase;
}
namespace fs
{
    class Result;

    class CtrRomDevice
    {
    public:
        CtrRomDevice(); // +0x00 0x00344688 (vptr + fields)
        // Mounts the device: copies the mount point and directory path, allocates
        // the RomFS mount buffer with the sizes nn::fs asks for, and calls
        // nn::fs::MountRom. a/b are the two content-RomFS counts, priority the
        // worker priority.
        static void Initialize(Result* pResult, CtrRomDevice* pDevice, heap::CtrHeapBase* pHeap, const char* pName,
                               const char* pPath, u32 a, u32 b, bool priority); // 0x003443d4

        virtual ~CtrRomDevice();    // +0x00 0x00344700 _ZN4gfl22fs12CtrRomDeviceD1Ev
        virtual u32 GetDeviceType(void);  // +0x08 0x004b29c4 _ZN4gfl22fs12CtrRomDevice7GetDeviceTypeEv, the device kind 2
        virtual void Close(void); // +0x0c 0x00344524 Close (pinned as Close)
        virtual void BuildPath(void); // +0x10 0x004b29cc _ZN4gfl22fs12CtrRomDevice9BuildPathEPvS2_jS2_

    private:
        // vptr at +0x0
        u8 m_bInitialized;    // 0x4  set once the mount succeeded
        u8 m_pad5[3];         // 0x5
        char* pMountPoint;    // 0x8  heap copy of the mount point
        u32 mountPointLength; // 0xc
        char* pDirPath;       // 0x10 heap copy of the directory path
        u32 dirPathLength;    // 0x14
        u32 contentCountA;    // 0x18 first content-RomFS count
        u32 contentCountB;    // 0x1c second content-RomFS count
        bool bPriority;       // 0x20 worker priority
        u8 m_pad21[3];        // 0x21
        void* pMountBuffer;   // 0x24
        u32 bufferSize;       // 0x28
    };

    typedef char __size_check_CtrRomDevice[(sizeof(CtrRomDevice) == 0x2c) ? 1 : -1];
} // namespace fs
} // namespace gfl2

#endif // MOMIJIS_GFL2_FS_CTRROMDEVICE_H
