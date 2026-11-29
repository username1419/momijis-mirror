#ifndef MOMIJIS_GFL2_FS_EXTSAVEFILE_H
#define MOMIJIS_GFL2_FS_EXTSAVEFILE_H

#include <nn/types.h>

// gfl2::fs::ExtSaveFile (RTTI index 1373, typeinfo 0x00625c4c), 0x30 bytes.
// vtables: 0x00648510
// Ghidra struct extent 0x2e, alignment 4.
namespace gfl2
{
namespace fs
{
class ExtSaveFile
{
public:
    virtual ~ExtSaveFile();                      // +0x00 0x00343c08 _ZN4gfl22fs11ExtSaveFileD1Ev
    virtual void Open(void);                     // +0x08 0x00343888 _ZN4gfl22fs11ExtSaveFile4OpenEv
    virtual void Close(void);                    // +0x0c 0x00343a20 _ZN4gfl22fs11ExtSaveFile5CloseEv
    virtual void Read(void);                     // +0x10 0x00343944 _ZN4gfl22fs11ExtSaveFile4ReadEv
    virtual void Write(void);                    // +0x14 0x00343a80 _ZN4gfl22fs11ExtSaveFile7WriteEv
    virtual void Seek(void);                     // +0x18 0x003439a8 _ZN4gfl22fs11ExtSaveFile4SeekEv
    virtual void GetSize(void);                  // +0x1c 0x004b291c _ZN4gfl22fs11ExtSaveFile7GetSizeEv
    virtual void GetPosition(void);                  // +0x20 0x004b288c _ZN4gfl22fs11ExtSaveFile11GetPositionEv
    virtual void IsOpen(void);                   // +0x24 0x004b28b0 _ZN4gfl22fs11ExtSaveFile7IsOpenEv
    virtual void IsReadMode(void);                 // +0x28 0x004b28c0 _ZN4gfl22fs11ExtSaveFile10IsReadModeEv
    virtual void IsWriteMode(void);                 // +0x2c 0x004b2970 _ZN4gfl22fs11ExtSaveFile11IsWriteModeEv
    virtual void SetPriority(void);                 // +0x30 0x0034340c _ZN4gfl22fs11ExtSaveFile11SetPriorityEi

private:
    // vptr at +0x0
    u8 m_unk4[0x8];                              // 0x4
    u32 m_unkc;                        // 0xc
    u8 m_unk10[0x10];
    u32 m_unk20;                       // 0x20
    u8 m_unk24[0x4];
    u32 m_unk28;                       // 0x28
    u8 m_unk2c[0x2];
    u8 m_unk2e[0x2];                             // 0x2e
};

typedef char __size_check_ExtSaveFile[(sizeof(ExtSaveFile) == 0x30) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_FS_EXTSAVEFILE_H
