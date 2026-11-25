// PokeTool::PersonalSort shared form-table accessor @ 0x004ab3ac (8-byte retail
// span, 0x004ab3ac..0x004ab3b4).
//
// Both branches of PersonalSort::vfunc_15 end here; it reads the form-base byte at
// object + 0x6 and returns it, and the caller applies its index afterwards.
//
// Image symbol: func_004ab3ac

#include <nn/types.h>

extern "C" u8 func_004ab3ac(const void* pData)
{
    return *(const u8*)((const u8*)pData + 6);
}
