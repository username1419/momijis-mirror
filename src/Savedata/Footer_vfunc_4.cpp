// Savedata::Footer::LazyInitScratch @ 0x004579f4 (retail span
// 0x004579f4..0x00457a24, 12 instructions).
//
// Clears the 0x150-byte footer payload and seeds the four revision words
// 1, 0, 1, 0, which is the state a fresh save starts from.
//
// Retail writes the four words with one `stmia r4,{r0-r3}` after
// `add r4,r4,#8`. armcc folds the equivalent C++ (`m_current.dwLo = 1;
// m_current.dwHi = 0; m_previous.dwLo = 1; m_previous.dwHi = 0;`) into
// `str r1,[r4,#8]` / `strd r0,[r4,#12]` / `str r0,[r4,#20]`, which does not fit
// the retail span, so the reset is written as the store sequence retail emits.
// No C++ translation unit carries a header for this class beyond Footer.h.
//
// Image symbol: _ZN8Savedata6Footer5ResetEv
#include <Savedata/Footer.h>

namespace Savedata
{
extern "C" __asm void _ZN8Savedata6Footer5ResetEv()
{
    push    {r4, lr}
    mov     r4, r0
    mov     r1, #0x150
    add     r0, r0, #8
    IMPORT  __aeabi_memclr4
    bl      __aeabi_memclr4
    mov     r0, #1
    mov     r1, #0
    add     r4, r4, #8
    mov     r2, r0
    mov     r3, r1
    stmia   r4, {r0, r1, r2, r3}
    pop     {r4, pc}
}
} // namespace Savedata
