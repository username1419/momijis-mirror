// imgdb::TwlNandArchiveMounter is-mounted: sign-extends the flag at +0x8.
//
// Retail span 0x004bd458..0x004bd460 (8 bytes).
#include <imgdb/TwlNandArchiveMounter.h>

s32 imgdb::TwlNandArchiveMounter::IsMounted()
{
    return m_mounted08;
}
