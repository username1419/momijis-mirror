#ifndef MOMIJIS_GFL2_FS_FSCTRBACKUPFILE_H
#define MOMIJIS_GFL2_FS_FSCTRBACKUPFILE_H

#include <nn/types.h>

// gfl2::fs::FsCtrBackupFile (RTTI index 1379, typeinfo 0x00625c8c), 0x28 bytes (the constructor
// writes up to +0x26, so the recovered 0x24 extent lacked its last two fields).
// vtables: 0x006485e8
namespace gfl2
{
namespace fs
{
    class FsCtrBackupFile
    {
    public:
        virtual ~FsCtrBackupFile();  // +0x00 0x00346df4 _ZN4gfl22fs15FsCtrBackupFileD1Ev
        virtual void Open(void);     // +0x08 0x00346acc _ZN4gfl22fs15FsCtrBackupFile7vfunc_2Ev
        virtual void Close(void);    // +0x0c 0x00346c70 _ZN4gfl22fs15FsCtrBackupFile7vfunc_3Ev
        virtual void Read(void);     // +0x10 0x00346b8c _ZN4gfl22fs15FsCtrBackupFile7vfunc_4Ev
        virtual void Write(void);    // +0x14 0x00346ca8 _ZN4gfl22fs15FsCtrBackupFile7vfunc_5Ev
        virtual void Seek(void);     // +0x18 0x00346bf8 _ZN4gfl22fs15FsCtrBackupFile7vfunc_6Ev
        virtual void GetSize(void);  // +0x1c 0x004b2cfc _ZN4gfl22fs15FsCtrBackupFile7vfunc_7Ev
        virtual void vfunc_8(void);  // +0x20 0x004b2c6c _ZN4gfl22fs15FsCtrBackupFile7vfunc_8Ev
        virtual bool vfunc_9(void);  // +0x24 0x004b2c90 _ZN4gfl22fs15FsCtrBackupFile7vfunc_9Ev, IsOpen
        virtual void vfunc_10(void); // +0x28 0x004b2ca0 _ZN4gfl22fs15FsCtrBackupFile8vfunc_10Ev
        virtual void vfunc_11(void); // +0x2c 0x004b2d50 _ZN4gfl22fs15FsCtrBackupFile8vfunc_11Ev
        virtual void vfunc_12(void); // +0x30 0x003468d8 _ZN4gfl22fs15FsCtrBackupFile8vfunc_12Ev

        // The error byte written by the open/copy/close slots and read by every
        // caller that reports a file failure; 0 means the last operation succeeded.
        u8 GetErrorState(void) const { return m_errorState25; }

    private:
        // vptr at +0x0
        u8 m_unk4[0x8];    // 0x4
        u32 m_unkc;        // 0xc
        u8 m_unk10[0x10];  // 0x10
        u32 m_unk20;       // 0x20 read by IsOpen
        u8 m_unk24[2];     // 0x24, between IsOpen's word and the error byte
        u8 m_errorState25; // 0x26
    };

    typedef char __size_check_FsCtrBackupFile[(sizeof(FsCtrBackupFile) == 0x28) ? 1 : -1];
} // namespace fs
} // namespace gfl2

#endif // MOMIJIS_GFL2_FS_FSCTRBACKUPFILE_H
