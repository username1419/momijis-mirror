// Savedata::WeatherSave::vfunc_4 @ 0x0044e1d0 (80-byte retail span,
// 0x0044e1d0..0x0044e220).
//
// Save interface slot +0x10: resets the payload to its defaults, filling the
// eight leading payload words with -1 and clearing the 0x100-byte record block
// behind them. The payload is the block vfunc_2 hands out, so it stays an opaque
// byte array with a field view onto these two regions.
//
// Image symbol: _ZN8Savedata11WeatherSave7vfunc_4Ev
//
// Lane: semantic (the compiled section is zero-padded to the 80-byte span).
// Retail carries the release build's compiled-out assert inside the loop: four
// `mov r0..r3,#0` argument-setup words with no call emitted behind them and a
// `mov r0,r0` barrier, all inside a predicated `addlt`/`strlt`/`blt` loop body.
// No source form emits an argument setup without its call, and
// notes/asm_to_cpp.md lists a `mov r0, r0` fall-through body under "What blocks
// the rest"; GameSys::InitializeGlobalModules
// (src/GameSys/InitializeGlobalModules.cpp) is the same shape on the semantic
// lane.
#include <Savedata/WeatherSave.h>

#include <string.h>

namespace Savedata
{
void WeatherSave::vfunc_4()
{
    for (s32 i = 0; i < 8; i++)
    {
        m_defaults.m_adwUnk04[i] = 0xffffffff;
    }
    memset(m_defaults.m_unk024, 0, sizeof(m_defaults.m_unk024));
}
} // namespace Savedata
