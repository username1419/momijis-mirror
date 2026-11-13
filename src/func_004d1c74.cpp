// Global helper @ 0x004d1c74 (20-byte retail span, 0x004d1c74..0x004d1c88):
// copy a 5-byte POD record {u32, u8}.
//
// Called from nw::snd, gfl2::gfx and ctr::frdu, so it is a shared out-of-line
// record copy rather than a member of any one class.
//
// Image symbol: func_004d1c74 (the image carries no name for it).
//
// Lane: semantic. The byte pair only differs in register allocation: retail
// loads the trailing byte into r3, armcc reuses the home register r1 here.
#include <nn/types.h>

extern "C" void func_004d1c74(void* pDst, void* pSrc)
{
    *(u32*)pDst = *(u32*)pSrc;
    *(u8*)((u8*)pDst + 0x4) = *(u8*)((u8*)pSrc + 0x4);
}
