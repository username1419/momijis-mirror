// imgdb::PictureDbRecord vtable slot 0x8 (GetRecordSize): size of this record.
//
// Retail span 0x004bcfb8..0x004bcfd0 (24 bytes).
#include <imgdb/PictureDbRecord.h>

u32 imgdb::PictureDbRecord::GetRecordSize()
{
    // The separate add keeps retail's final `add r0, r0, #4` ordering.
    u32 offset = m_index08 + 4;
    return offset + m_pDatabase04->m_tableSize18;
}
