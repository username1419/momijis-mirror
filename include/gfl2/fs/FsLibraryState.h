#ifndef MOMIJIS_GFL2_FS_FSLIBRARYSTATE_H
#define MOMIJIS_GFL2_FS_FSLIBRARYSTATE_H

#include <nn/types.h>

// The gfl2::fs library block at 0x00690584 (Ghidra /auto_structs/astruct_37).
// It lives in the raw retail data tail, which has no scatter region, so it must
// not be defined here: the address is exported from the func_006281d4 stub AREA
// as `var_00690584` (gen_stubs.py EXTRA_LABELS -> var_00690584).
//
//   0x0  u8  fsUserInitialized   set by gfl2::fs::Initialize
//   0x1  u8  ready               set by gfl2::fs::Initialize
//   0x4  CtrRomDevice* romDevice created once by CtrRomDevice_Create
//   0x8  AsyncFileManager* asyncFileManager  created once by AsyncFileManager::Create
namespace gfl2
{
namespace fs
{
    class AsyncFileManager;
    class CtrRomDevice;

    class FsLibraryState
    {
    public:
        u8 fsUserInitialized;                // 0x0
        u8 ready;                            // 0x1
        u16 m_pad2;                          // 0x2
        CtrRomDevice* pRomDevice;            // 0x4
        AsyncFileManager* pAsyncFileManager; // 0x8
    };

    typedef char __size_check_FsLibraryState[(sizeof(FsLibraryState) == 0xc) ? 1 : -1];
} // namespace fs
} // namespace gfl2

extern "C" u8 var_00690584[]; // 0x00690584, raw data tail

#endif // MOMIJIS_GFL2_FS_FSLIBRARYSTATE_H
