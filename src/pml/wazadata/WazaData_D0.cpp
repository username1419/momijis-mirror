// pml::wazadata::WazaData deleting destructor: frees the +0x8 data block, then
// operator delete.
//
// Retail span 0x00326ba8..0x00326bd0 (40 bytes, last word is the vptr).
#include <pml/wazadata/WazaData.h>

extern "C"
{
__asm void _ZN3pml8wazadata8WazaDataD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    ldr r1, [pc, #28]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #8]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x006473a4
}
}
