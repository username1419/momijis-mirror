// gfl2::fs::ver6::ArcFileAccessor base subobject destructor @ 0x0034a418
// (4-byte retail span, 0x0034a418..0x0034a41c).
//
// The accessor owns four base subobjects at +0x0..+0xc and its destructors walk
// them down with `str r1,[r0],#16` and `sub r0,r0,#4`, calling one destructor per
// step. This is the +0x0 step, a branch onto the empty destructor at 0x0034a314.
//
// Image symbol: func_0034a418

#include <nn/types.h>

extern "C" void func_0034a314(void* pBase);

extern "C" void func_0034a418(void* pBase)
{
    func_0034a314(pBase);
}
