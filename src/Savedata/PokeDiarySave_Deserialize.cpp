// Savedata::PokeDiarySave::Deserialize @ 0x00450544 (16-byte retail span,
// 0x00450544..0x00450554): installs a whole Poke Diary payload by copying
// 0x718 bytes from the caller over the block's payload at +0x4.
//
// Image symbol: _ZN8Savedata13PokeDiarySave7DeserializeEPKv (the stub file spells it
// ...Ev even though retail reads the source pointer in r1; repinned to match).
#include <string.h>

#include <Savedata/PokeDiarySave.h>

namespace Savedata
{
    void PokeDiarySave::Deserialize(const void* pSrc)
    {
        memcpy(m_payload04, pSrc, kPayloadSize);
    }
} // namespace Savedata
