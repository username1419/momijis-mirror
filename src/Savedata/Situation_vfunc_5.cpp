// Savedata::Situation::CopyPayload @ 0x0045c01c (12-byte retail span,
// 0x0045c01c..0x0045c028).
//
// Save interface slot +0x14: copies the 0x7c-byte situation payload in from the
// caller's buffer, the write half of the slot pair whose reads are vfunc_2 (the
// payload address) and vfunc_3 (its size).
//
// Image symbol: _ZN8Savedata9Situation11CopyPayloadEPv
//
// The slot was recorded as `Ev` by a decompilation that ignored r1, but retail
// copies from the pointer the caller leaves there (`add r0,r0,#4` then a tail
// `b __aeabi_memcpy`), so the pin now carries the `Pv` signature the class
// header already declares, the way CTRSaveLoadControl's +0x40 slot was repinned.
#include <string.h>

#include <nn/types.h>

#include <Savedata/Situation.h>

void Savedata::Situation::CopyPayload(void* pSrc)
{
    memcpy(m_payload04, pSrc, kPayloadSize);
}
