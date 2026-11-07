// imgdb::Crc16Context vtable slot 0x4 (vfunc_1): stops the hash.
//
// Retail span 0x003c0044..0x003c0050 (12 bytes).
#include <imgdb/Crc16Context.h>

void imgdb::Crc16Context::vfunc_1()
{
    m_running04 = 0;
}
