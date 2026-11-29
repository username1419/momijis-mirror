// Savedata::BerrySpot::Reset @ 0x0045af24 (116-byte retail span,
// 0x0045af24..0x0045af98; the compiled section is zero-padded to fit).
//
// Save interface slot +0x10: clears the 0x100-byte plot array at +4 and rebuilds
// every plot from scratch, marking it grown and filling its three remaining
// bytes with fresh values below 100 from the public generator. The payload is
// the block vfunc_2 hands out, so it stays an opaque byte array with a field
// view onto the records.
//
// Image symbol: _ZN8Savedata9BerrySpot5ResetEv
//
// Lane: semantic. Retail carries the release build's compiled-out bounds assert
// inside the loop: the four `mov r0..r3,#0` argument words of a
// `GFL_ASSERT(index < kPlotCount)` followed by a `mov r0,r0` barrier where the
// call belongs, so the argument setup survives without its call and 28 of the
// 116 bytes are that block. No source form emits one without the other, and
// gfl2::debug::GFLassert is no substitute: the image spells its symbol
// _ZN4gfl25debug9GFLassertEPKcjiS2_ (const strings) while
// include/gfl2/debug/Debug.h declares `char*` ones. Savedata::WeatherSave::Reset
// (src/Savedata/WeatherSave_vfunc_4.cpp) is the same shape on the same lane and
// notes/asm_to_cpp.md lists it under "What blocks the rest".
#include <Savedata/BerrySpot.h>

#include <string.h>

extern "C" u32 func_003fbf64(u32 nRange); // System::GflUse::GetPublicRand

namespace Savedata
{
void BerrySpot::Reset()
{
    memset(m_payload04, 0, kPayloadSize);
    for (s32 i = 0; i < kPlotCount; i++)
    {
        Plot& plot = m_aPlots[i];
        plot.bGrown = 1;
        plot.bUnk6 = func_003fbf64(100);
        plot.bUnk5 = func_003fbf64(100);
        plot.bUnk7 = func_003fbf64(100);
    }
}
} // namespace Savedata
