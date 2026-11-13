// func_00364f40 @ 0x00364f40 (12-byte retail span, 0x00364f40..0x00364f4c: the
// two-instruction wrapper plus its one-word pool).
//
// The two-argument entry to the output fade: it drops the receiver it was given,
// loads the sound system singleton into r0 and tail-branches to func_002bd15c
// with the caller's bar count (r1) and target volume (s0) untouched.
//
// Image symbol: func_00364f40 (no recovered name).
#include <nn/types.h>
#include <static_variables.h>

// 0x002bd15c: set the output mode with a fade (src/nw/snd/SetOutputModeFade.cpp).
extern "C" void func_002bd15c(void* pSystem, s32 bars, float volume);

extern "C" void func_00364f40(void*, s32 bars, float volume)
{
    func_002bd15c(&var_006b6a50, bars, volume); // the sound system singleton (var_006b6a50, .bss)
}
