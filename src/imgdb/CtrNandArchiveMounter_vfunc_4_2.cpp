// imgdb::CtrNandArchiveMounter is-mounted, base view: sign-extends the
// mounted flag at +0x4 (object+8).
//
// Retail span 0x004cf644..0x004cf64c (8 bytes).
#include <imgdb/CtrNandArchiveMounter.h>

s32 imgdb::CtrNandArchiveMounter::vfunc_4_2()
{
    return *(s8*)((u8*)this + 4);
}
