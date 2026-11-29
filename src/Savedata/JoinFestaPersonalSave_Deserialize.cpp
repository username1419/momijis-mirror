// Savedata::JoinFestaPersonalSave::CopyPayload @ 0x004569c8 (16-byte retail span,
// 0x004569c8..0x004569d8; the last word is the 0x6408 byte count).
// Primary vtable slot 0x14: installs the Festival Plaza player-list payload at
// +0x8 from the caller's buffer. It is the write half of the block accessor the
// three preceding slots make up - vfunc_2 answers the payload pointer, vfunc_3
// its 0x6408-byte size and vfunc_4 clears it - so a caller sizes its buffer from
// vfunc_3 and passes it here.
//
// Image symbol: _ZN8Savedata21JoinFestaPersonalSave11CopyPayloadEPv
//
// The pin now carries the source pointer retail reads in r1, so the body is the
// class member the header declares.
#include <string.h>

#include <Savedata/JoinFestaPersonalSave.h>

void Savedata::JoinFestaPersonalSave::Deserialize(void* pSrc)
{
    memcpy(m_payload08, pSrc, kPayloadSize);
}
