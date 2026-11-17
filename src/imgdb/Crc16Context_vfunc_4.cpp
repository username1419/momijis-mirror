// imgdb::Crc16Context::vfunc_4 @ 0x003c0038 (12-byte retail span,
// 0x003c0038..0x003c0044).
// Vtable slot +0x10: copies the running CRC-16 accumulator (the halfword at
// +0x6) to the caller's output word. It runs from the hash-context finish path
// once the image database has fed every block.
//
// Image symbol: _ZN5imgdb12Crc16Context7vfunc_4EPt
//
// Pin record respelled: was _ZN5imgdb12Crc16Context7vfunc_4Ev.
#include <imgdb/Crc16Context.h>

namespace imgdb
{
void Crc16Context::vfunc_4(u16* pOut)
{
    *pOut = m_crc06;
}
} // namespace imgdb
