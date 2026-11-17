// __aeabi_memset @ 0x001177fc (16 bytes; retail span 0x10).
//
// The AEABI byte-fill entry: it broadcasts the fill byte across a word and then
// jumps into the word-fill body of __aeabi_memclr, which starts four bytes in
// (the `mov r2,#0` that __aeabi_memclr uses as its own fill value is skipped).
//
// C++ equivalent:
//   extern "C" void __aeabi_memset(void* pDst, u32 size, int value)
//   {
//       u32 word = (u32)(u8)value;
//       __aeabi_memclr_body(pDst, size, word | (word << 8) | (word << 16) | (word << 24));
//   }
#include <nn/types.h>

extern "C" __asm void __aeabi_memset(void* pDst, u32 size, int value)
{
    IMPORT __aeabi_memclr
    and r3,r2,#0xff
    orr r2,r3,r3,lsl #0x8
    orr r2,r2,r2,lsl #0x10
    b __aeabi_memclr+4
}
