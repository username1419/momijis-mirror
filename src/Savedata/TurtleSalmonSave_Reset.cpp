// Savedata::TurtleSalmonSave::Reset @ 0x00453f5c (12-byte retail span,
// 0x00453f5c..0x00453f68).
// Clears the 0x200-byte Turtle/Salmon fishing-record payload. The slot runs when
// a save block is reset before the record is filled from the cartridge.
//
// Image symbol: _ZN8Savedata16TurtleSalmonSave7ResetEv
#include <string.h>

#include <nn/types.h>

#include <Savedata/TurtleSalmonSave.h>

namespace Savedata
{
void TurtleSalmonSave::Reset()
{
    memset(m_payload04, 0, sizeof(m_payload04));
}
} // namespace Savedata
