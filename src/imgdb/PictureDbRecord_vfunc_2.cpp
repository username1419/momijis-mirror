// imgdb::PictureDbRecord vtable slot 0x8 (vfunc_2): size of this record.
//
// Retail span 0x004bcfb8..0x004bcfd0 (24 bytes).
#include <imgdb/PictureDbRecord.h>

u32 imgdb::PictureDbRecord::vfunc_2()
{
    u32 offset = m_index08 + 4;
    return offset + *(u32*)((u8*)m_pDatabase04 + 0x18);
}
