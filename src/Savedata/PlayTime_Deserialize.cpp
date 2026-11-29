// Savedata::PlayTime::Deserialize @ 0x00459f00 (8-byte retail span,
// 0x00459f00..0x00459f08): installs the two session counters by tail-calling
// the two-word copy helper with the payload at +0x4 as the destination.
//
// Image symbol: _ZN8Savedata8PlayTime7DeserializeEPv (the stub file spells it ...Ev
// even though retail reads the source pointer in r1; repinned to match).
#include <Savedata/PlayTime.h>

// 0x00108a0c: loads both words before storing them, a shape armcc only
// produces for the hand-written body (nn/srv/CopyWordPair.cpp), so the call is
// kept as the image symbol rather than spelled as a struct copy.
extern "C" void CopyWordPair(u32* pDst, const u32* pSrc);

namespace Savedata
{
    void PlayTime::Deserialize(void* pSrc)
    {
        CopyWordPair((u32*)m_payload04, (const u32*)pSrc); // the payload is the two 32-bit counters
    }
} // namespace Savedata
