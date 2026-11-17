// Sound::GetCriticalSection @ 0x003bd034 (retail span 0x003bd034..0x003bd040,
// 12 bytes: the literal load, `bx lr` and the 4-byte address pool at
// 0x003bd03c).
//
// Accessor for the one critical section every Sound entry point locks. It runs
// once per lock/unlock pair on the audio and update threads and only hands out
// the address; the object itself is never touched here.
//
// Image symbol: _ZN5Sound18GetCriticalSectionEv
//
// Lane: asm. The critical section lives at 0x006a53a8, past the 0x006a4000 end
// of the retail image, so there is no scatter region to place it in and no label
// to bind: the address can only be a literal, and the matching 4-byte pool word
// is part of this span. A source form would have to spell a bare address that no
// declaration in the tree owns.
//
// C++ equivalent:
//   nn::os::CriticalSection* Sound::GetCriticalSection()
//   {
//       return &s_criticalSection;  // 0x006a53a8, outside the image
//   }
#include <Sound/Sound.h>

extern "C"
{
__asm void _ZN5Sound18GetCriticalSectionEv()
{
    ldr     r0, =0x006a53a8
    bx      lr
}
}
