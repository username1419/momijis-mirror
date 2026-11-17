// gfl2::fs::FsCtrBackupFile::vfunc_9 @ 0x004b2c90 (16-byte retail span,
// 0x004b2c90..0x004b2ca0).
// IsOpen: reports whether the backup file was opened, from the flag word at
// +0x20. Callers in this tree spell the slot IsOpen.
//
// Image symbol: _ZN4gfl22fs15FsCtrBackupFile7vfunc_9Ev
//
// Lane: cpp. A bool return is the load, the zero test and `movne r0, #1` that
// retail emits.

#include <gfl2/fs/FsCtrBackupFile.h>

namespace gfl2
{
namespace fs
{
    bool FsCtrBackupFile::vfunc_9()
    {
        return m_unk20 != 0;
    }
} // namespace fs
} // namespace gfl2
