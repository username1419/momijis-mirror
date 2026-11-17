// pml::Library::~Library @ 0x0031c4bc (retail span 0x0031c4bc..0x0031c4f8,
// 60 bytes).
//
// Complete-object destructor of the shared pml table library: it republishes the
// vtable, calls the four cached-table release routines (0x0031fe14, 0x0032670c,
// 0x0031e6a4, 0x0031c05c) in retail's order, then frees the memory block held in
// the global at 0x00690720 with gfl2::heap::GflHeapFreeMemoryBlock (0x00360758).
//
// Image symbol: _ZN3pml7LibraryD1Ev
//
// Lane: asm. The vptr store uses the fixed literal 0x00647298 where C++ emits a
// `_ZTV` reference, and one `~Library()` definition makes armcc emit the D0, D1
// and D2 destructors as a group while retail keeps each in its own scatter slot
// (notes/asm_to_cpp.md, "The key-function rule"). The release routines have no
// recovered signatures, so the call sequence is spelled with its image symbols.
#include <pml/Library.h>

extern "C"
{
__asm void _ZN3pml7LibraryD1Ev()
{
    IMPORT func_0031fe14
    IMPORT func_0032670c
    IMPORT func_0031e6a4
    IMPORT func_0031c05c
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #36]
    str r0, [r4]
    bl func_0031fe14
    bl func_0032670c
    bl func_0031e6a4
    bl func_0031c05c
    ldr r0, [pc, #16]
    ldr r0, [r0]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, r4
    pop {r4, pc}
    DCD 0x00647298
    DCD 0x00690720
}
}
