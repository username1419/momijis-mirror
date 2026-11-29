// imgdb::TwlNandArchiveMounter::GetTotalSize @ 0x004bd404 (84-byte retail span,
// 0x004bd404..0x004bd458).
// vtable slot 0x14: the archive size. A mounted archive asks func_001686d8 to
// fill the (used, total) pair out of the stack buffer; a failed query reports
// 0.
//
// Image symbol: _ZN5imgdb21TwlNandArchiveMounter7GetTotalSizeEv
//
// Lane: cpp. Retail's `ands r0,r0,#0x80000000` is armcc's fold of the bit-31
// test written below, and the uninitialised pair is retail's outgoing buffer.
#include <imgdb/TwlNandArchiveMounter.h>

extern "C"
{
    s32 func_001686d8(s64* pUsed, s64* pTotal); // archive usage query
}

namespace imgdb
{
    s64 TwlNandArchiveMounter::GetTotalSize()
    {
        s64 used = 0;
        if (vfunc_4())
        {
            s64 total;
            if ((func_001686d8(&total, &used) & 0x80000000u) >> 31)
            {
                used = 0;
            }
        }
        return used;
    }
} // namespace imgdb
