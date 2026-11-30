// imgdb::CtrNandArchiveMounter is-mounted, base view: sign-extends the
// mounted flag at +0x4 (object+8). This `this` is the base view at +0x4, so the
// member cannot be spelled directly: it is m_mounted08.
//
// Retail span 0x004cf644..0x004cf64c (8 bytes).
// Image symbol: _ZN5imgdb21CtrNandArchiveMounter10IsMounted_2Ev
#include <imgdb/CtrNandArchiveMounter.h>

s32 imgdb::CtrNandArchiveMounter::IsMounted_2()
{
    return *(s8*)((u8*)this + 4);
}
