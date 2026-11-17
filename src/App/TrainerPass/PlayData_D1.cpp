// App::TrainerPass::PlayData::~PlayData @ 0x002c9374 (retail span
// 0x002c9374..0x002c9378, 4 bytes).
// The complete-object destructor of the trainer-pass play data is empty: the
// class holds no member that needs destroying and armcc dropped the vptr store.
//
// Image symbol: _ZN3App11TrainerPass8PlayDataD1Ev
//
// Lane: destructor. `~PlayData() {}` emits the D0/D1/D2 trio, each with its own
// scatter pin, and the D0 would be a second definition of an entry point the
// image already carries.
#include <App/TrainerPass/PlayData.h>

extern "C"
{
__asm void _ZN3App11TrainerPass8PlayDataD1Ev()
{
    bx lr
}
}
