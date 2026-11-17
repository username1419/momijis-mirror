// Sound::VoicePlayer::~VoicePlayer @ 0x003b9920 (16-byte retail span,
// 0x003b9920..0x003b9930; vtable slot 0x04, deleting variant).
// Deleting destructor: runs the complete-object teardown that releases the
// player's buffers (0x003b9930) and hands the object to operator delete.
//
// Image symbol: _ZN5Sound11VoicePlayerD0Ev
//
// C++ equivalent: `~VoicePlayer()` (deleting), i.e. the complete-object body
// followed by `operator delete(this)`.
//
// Lane: asm. The deleting variant has no source spelling of its own; armcc emits
// it only as the second half of a destructor definition, and the complete-object
// body it would pair with is a separate retail region at 0x003b9930, so a
// definition here adds code with no address of its own. The pin is the class's
// first virtual in include/Sound/VoicePlayer.h, so a definition would also store
// the vptr through a _ZTVN5Sound11VoicePlayerE reference in this TU.
#include <Sound/VoicePlayer.h>

extern "C"
{
__asm void _ZN5Sound11VoicePlayerD0Ev()
{
    IMPORT _ZN5Sound11VoicePlayerD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN5Sound11VoicePlayerD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
