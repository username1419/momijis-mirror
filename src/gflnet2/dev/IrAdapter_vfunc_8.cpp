// gflnet2::dev::IrAdapter::vfunc_8 @ 0x004096d8 (16-byte retail span,
// 0x004096d8..0x004096e8).
// Slot 8 starts the adapter: it sets the running byte at +0x64 and reports
// success. Retail shares this body with slot 7 (0x00409734), which returns the
// same value without touching the flag.
//
// Image symbol: _ZN7gflnet23dev9IrAdapter7vfunc_8Ev
#include <gflnet2/dev/IrAdapter.h>

bool gflnet2::dev::IrAdapter::vfunc_8()
{
    // +0x64 is the running byte the header documents; the class has no layout
    // members, so it is addressed by offset.
    *((u8*)this + 0x64) = 1;
    return true;
}
