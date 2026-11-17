// AppLib::Tool::PokeCapAccesser::~PokeCapAccesser @ 0x003d5d70 (retail span 0x003d5d70..0x003d5da4, 52 bytes,
// plus the 4-byte literal pool at 0x003d5da0).
//
// Complete-object destructor: frees the capture buffer at +0xc with gfl2::heap::GflHeapFreeMemoryBlock and clears
// the slot, then returns `this`. The vptr store sits between the buffer load and the free, so retail's order is
// load, vptr, call; the slot is only cleared when it was non-NULL.
//
// Image symbol: _ZN6AppLib4Tool15PokeCapAccesserD1Ev
//
// Lane: asm. `~PokeCapAccesser` is the class key function and the body stores the fixed vptr literal 0x0064afa8,
// so a C++ definition would emit `_ZTV15PokeCapAccesser` on top of the table retail keeps in its raw data tail.
//
// C++ equivalent:
//   ~PokeCapAccesser()
//   {
//       if (m_pBuffer0c != NULL)
//       {
//           gfl2::heap::GflHeapFreeMemoryBlock(m_pBuffer0c);
//           m_pBuffer0c = NULL;
//       }
//   }

#include <AppLib/Tool/PokeCapAccesser.h>

extern "C"
{
__asm void _ZN6AppLib4Tool15PokeCapAccesserD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push     {r4, lr}
    mov      r4, r0
    ldr      r0, [r0, #12]
    ldr      r1, [pc, #28]
    cmp      r0, #0
    str      r1, [r4]
    beq      l_003d5d98
    bl       _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov      r0, #0
    str      r0, [r4, #12]
l_003d5d98
    mov      r0, r4
    pop      {r4, pc}
    DCD 0x0064afa8
}
}
