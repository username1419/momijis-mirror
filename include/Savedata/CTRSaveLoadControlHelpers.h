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
        // Declared in the order retail's vtable has them (destructor at +0x00).
        // None of them is defined in this tree; the definition only has to be
        // complete enough for the class to have a size and a vtable slot 1.
        virtual ~FsCtrBackupFile(); // +0x00, 0x00346df4, never defined in this tree
        virtual void Open(void);    // +0x08
        virtual void Close(void);   // +0x0c
        virtual void Read(void);    // +0x10
        virtual void Write(void);   // +0x14
        virtual void Seek(void);    // +0x18
        virtual void GetSize(void); // +0x1c
        virtual void vfunc_8(void); // +0x20
        virtual bool IsOpen(void);  // +0x24, 0x004b2c90
        virtual void vfunc_10(void);
        virtual void vfunc_11(void);
        virtual void vfunc_12(void);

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
