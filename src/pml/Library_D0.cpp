// pml::Library deleting destructor: same teardown as the complete-object
// destructor, then operator delete.
//
// Retail span 0x0031c47c..0x0031c4bc (64 bytes, the last two words are the
// vptr and the memory-block global literal).
#include <pml/Library.h>

extern "C"
{
__asm void _ZN3pml7LibraryD0Ev()
{
    IMPORT func_0031fe14
    IMPORT func_0032670c
    IMPORT func_0031e6a4
    IMPORT func_0031c05c
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    ldr r1, [pc, #48]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_0031fe14
    bl func_0032670c
    bl func_0031e6a4
    bl func_0031c05c
    ldr r0, [pc, #20]
    ldr r0, [r0]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00647298
    DCD 0x00690720
}
}
