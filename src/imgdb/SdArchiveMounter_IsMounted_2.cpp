// imgdb::SdArchiveMounter is-mounted, base view: sign-extends the mounted
// flag at +0x4 (object+8). This `this` is the base view at +0x4, so the member
// cannot be spelled directly: it is m_mounted08.
//
// Retail span 0x004cf598..0x004cf5a0 (8 bytes).
// Image symbol: _ZN5imgdb16SdArchiveMounter10IsMounted_2Ev
#include <imgdb/SdArchiveMounter.h>

s32 imgdb::SdArchiveMounter::IsMounted_2()
{
    return *(s8*)((u8*)this + 4);
}
