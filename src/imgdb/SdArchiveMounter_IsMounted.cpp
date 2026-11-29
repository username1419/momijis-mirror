// imgdb::SdArchiveMounter vtable slot 0x10 (IsMounted): is-mounted.
//
// Retail span 0x004bd030..0x004bd038 (8 bytes).
#include <imgdb/SdArchiveMounter.h>

s32 imgdb::SdArchiveMounter::IsMounted()
{
    return m_mounted08;
}
