// Savedata::PokeDiarySave::vfunc_4 @ 0x00450514 (40-byte retail span,
// 0x00450514..0x0045053c).
// Reset slot (+0x10) of the Poke Diary save block: asks the payload-size slot
// for the current record length and clears that many bytes of payload at +0x4,
// so the block comes back as the defaults vfunc_3 reports.
//
// Image symbol: _ZN8Savedata13PokeDiarySave7vfunc_4Ev
#include <string.h>

#include <Savedata/PokeDiarySave.h>

namespace Savedata
{
void PokeDiarySave::vfunc_4()
{
    memset(m_payload04, 0, GetPayloadSize());
}
} // namespace Savedata
