// imgdb::TwlNandArchiveMounter is-mounted, base view: sign-extends the mounted
// flag at +0x4 (object+8). This `this` is the base view at +0x4, so the member
// cannot be spelled directly: it is m_mounted08.
//
// Retail span 0x004cf6a0..0x004cf6a8 (8 bytes).
// Image symbol: _ZN5imgdb21TwlNandArchiveMounter10IsMounted_2Ev
#include <imgdb/TwlNandArchiveMounter.h>

s32 imgdb::TwlNandArchiveMounter::IsMounted_2()
{
    return *(s8*)((u8*)this + 4);
}
