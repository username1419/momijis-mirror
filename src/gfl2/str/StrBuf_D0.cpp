// gfl2::str::StrBuf::~StrBuf @ 0x0035cd80 (44-byte retail span,
// 0x0035cd80..0x0035cdac; the vptr literal is the last pool word).
//
// Deleting destructor, vtable slot 1: publishes the vtable address point
// 0x00649070, frees the character buffer at +4 through
// gfl2::heap::GflHeapFreeMemoryBlock when it is non-null, then returns the object
// to operator delete. The +4 word keeps its stale value, which is why the
// complete variant's comment records the same.
//
// Image symbol: _ZN4gfl23str6StrBufD0Ev
//
// Embedded asm: the vptr store comes from one fixed literal, and a C++ destructor
// would emit the complete and deleting variants from one definition plus a
// _ZTV<StrBuf> reference whose bytes retail keeps in the raw data tail.
//
// C++ equivalent:
//   StrBuf::~StrBuf()
//   {
//       if (this->content != NULL)
//           GflHeapFreeMemoryBlock(this->content);
//   }   // deleting variant: then operator delete(this)
extern "C"
{
__asm void _ZN4gfl23str6StrBufD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    push {r4, lr}
    mov r4, r0
    ldr r1, [pc, #24]
    ldr r0, [r0, #4]
    str r1, [r4]
    cmp r0, #0
    blne _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00649070
}
}
