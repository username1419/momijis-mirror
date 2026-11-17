// gfl2::str::StrBuf::~StrBuf @ 0x0035cdac
// (retail span 0x0035cdac..0x0035cdd4, 40 bytes, plus the 4-byte literal pool at 0x0035cdcc).
//
// Complete-object destructor, vtable slot 0: stores the vptr, frees the character buffer at +4 through
// gfl2::heap::GflHeapFreeMemoryBlock when it is non-null, and returns `this`. The word at +4 keeps its
// stale value afterwards.
//
// Image symbol: _ZN4gfl23str6StrBufD1Ev
//
// Lane: asm. This destructor is StrBuf's key function (the header declares it first), so a C++
// definition emits `_ZTV6StrBuf`, which retail keeps in the raw data tail at 0x00649068; the body also
// stores that table's address point 0x00649070 as a fixed literal.
//
// C++ equivalent:
//   StrBuf::~StrBuf()
//   {
//       if (this->content != NULL)
//           GflHeapFreeMemoryBlock(this->content);   // +4, _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
//   }
extern "C"
{
__asm void _ZN4gfl23str6StrBufD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [pc, #16]
    cmp r0, #0
    str r1, [r4]
    blne _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, r4
    pop {r4, pc}
    DCD 0x00649070
}
}
