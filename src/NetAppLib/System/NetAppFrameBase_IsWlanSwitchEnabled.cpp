// NetAppLib::System::NetAppFrameBase WLAN-switch query entry @ 0x003e4388
// (4-byte retail span, 0x003e4388..0x003e438c).
//
// The frame update asks whether the wireless switch is on before it publishes the
// next state; retail reaches the shared predicate at 0x00409884 through this entry.
//
// Image symbol: func_003e4388

#include <nn/types.h>

extern "C" bool func_00409884();

extern "C" __asm bool func_003e4388()
{
    IMPORT func_00409884
    b func_00409884
}
