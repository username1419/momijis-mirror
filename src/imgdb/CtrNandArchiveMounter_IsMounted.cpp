// imgdb::CtrNandArchiveMounter is-mounted: sign-extends the flag at +0x8.
//
// Retail span 0x004bd3fc..0x004bd404 (8 bytes).
#include <imgdb/CtrNandArchiveMounter.h>

s32 imgdb::CtrNandArchiveMounter::IsMounted()
{
    return m_mounted08;
}
