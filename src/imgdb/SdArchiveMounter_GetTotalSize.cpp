// imgdb::SdArchiveMounter::GetTotalSize @ 0x004bcfd0 (96-byte retail span,
// 0x004bcfd0..0x004bd030).
// vtable slot 0x14: the archive handle as a 64-bit value. Only a mounted
// archive asks func_00168afc to convert the (zeroed) mount path into an id,
// and a failed conversion reports 0.
//
// Image symbol: _ZN5imgdb16SdArchiveMounter7GetTotalSizeEv
//
// Lane: cpp. Retail's `ands r0,r0,#0x80000000` is armcc's fold of the bit-31
// test written below; the zeroed path pair is the `path` initialiser.
#include <imgdb/SdArchiveMounter.h>

extern "C"
{
    s32 func_00168afc(s64* pPath, s64* pId); // mount path to archive id
}

namespace imgdb
{
    s64 SdArchiveMounter::GetTotalSize()
    {
        s64 id = 0;
        if (vfunc_4())
        {
            s64 path = 0;
            if ((func_00168afc(&path, &id) & 0x80000000u) >> 31)
            {
                id = 0;
            }
        }
        return id;
    }
} // namespace imgdb
