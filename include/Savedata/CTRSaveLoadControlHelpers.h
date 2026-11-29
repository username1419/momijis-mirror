#ifndef MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_HELPERS_H
#define MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_HELPERS_H

#include <nn/types.h>

// Header-only because src/Savedata/CTRSaveLoadControl_vfunc_7.cpp (CommitBackup,
// 0x004555a8) needs the backup file's layout and its error byte at +0x26.
//
// The class is the one in gfl2/fs/FsCtrBackupFile.h, redeclared here so its
// destructor stays undefined: gfl2/fs/FsCtrBackupFile_D0.cpp and _D1.cpp are
// still `__asm`, and a TU that defined the destructor would also emit the class
// vtable, which retail keeps in the data tail. CommitBackup deletes the
// temporary file through the vtable, so naming the table is all it needs;
// _ZTVN4gfl22fs15FsCtrBackupFileE is exported from 0x006485e8 for it.
namespace gfl2
{
namespace fs
{
    class FsCtrBackupFile
    {
    public:
        // The constructor is out of line at 0x00346d1c (exported as
        // _ZN4gfl22fs15FsCtrBackupFileC1Ev) because it also initialises the
        // handle state; the implicit one would only zero the object.
        FsCtrBackupFile();                                  // 0x00346d1c, initialises the handle state
        virtual ~FsCtrBackupFile();                         // +0x00, 0x00346df4, never defined in this tree
        virtual bool Open(const wchar_t* pName, u32 nFlag); // +0x08, the +0x40 slot passes flag 0
        virtual void Close(void);                           // +0x0c
        virtual void Read(void);                            // +0x10
        virtual void Write(void);                           // +0x14
        virtual void Seek(void);                            // +0x18
        virtual u64 GetSize(void);                          // +0x1c, compared against the entry's u64 size
        virtual void GetPosition(void);                         // +0x20
        virtual bool IsOpen(void);                          // +0x24, 0x004b2c90
        virtual void IsReadMode(void);
        virtual void IsWriteMode(void);
        virtual void SetPriority(void);

        u8 GetErrorState(void) const { return m_errorState25; }

    private:
        u8 m_unk4[0x8];
        u32 m_unkc;
        u8 m_unk10[0x10];
        u32 m_unk20;
        u8 m_unk24[2];
        u8 m_errorState25;
    };

} // namespace fs

namespace heap
{
    class CtrHeapBase; // placement new's second argument, 0x00105500
}
} // namespace gfl2

#endif // MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_HELPERS_H
