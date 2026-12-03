// Savedata::JoinFestaPersonalSave::Reset @ 0x004569b0 (16-byte retail span,
// 0x004569b0..0x004569c0).
// Clears the 0x6408-byte Festival Plaza player payload. The slot runs when a save
// block is reset before the player list is filled from the cartridge.
//
// Image symbol: _ZN8Savedata21JoinFestaPersonalSave5ResetEv
#include <string.h>

#include <nn/types.h>

#include <Savedata/JoinFestaPersonalSave.h>

namespace Savedata
{
void JoinFestaPersonalSave::Reset()
{
    memset(m_payload08, 0, sizeof(m_payload08));
}
} // namespace Savedata
