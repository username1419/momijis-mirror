// imgdb::Crc16Context vtable slot 0x4 (Stop): stops the hash.
//
// Retail span 0x003c0044..0x003c0050 (12 bytes).
#include <imgdb/Crc16Context.h>

void imgdb::Crc16Context::Stop()
{
    m_running04 = 0;
}
