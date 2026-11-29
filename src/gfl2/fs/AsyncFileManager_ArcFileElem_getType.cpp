// gfl2::fs::AsyncFileManager::ArcFileElem::getType @ 0x005ad908 (8-byte retail
// span, 0x005ad908..0x005ad910).
// Element tag getter. Open files are queued as FileElemBase instantiations and
// the file-manager dispatch reads the virtual tag to tell them apart;
// ArcFileElem is tag 2, the open-archive handle AsyncFileManager::GetArcFile
// scans for.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager11ArcFileElem7getTypeEv
#include <gfl2/fs/AsyncFileManager/ArcFileElem.h>

namespace gfl2
{
namespace fs
{
    namespace AsyncFileManager
    {
        u32 ArcFileElem::getType()
        {
            return 2;
        }
    } // namespace AsyncFileManager
} // namespace fs
} // namespace gfl2
