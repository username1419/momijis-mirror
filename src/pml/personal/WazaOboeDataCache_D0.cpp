// pml::personal::WazaOboeDataCache::~WazaOboeDataCache @ 0x0031ddc0 (retail span 0x0031ddc0..0x0031de28, 104 bytes).
// Deleting destructor: re-points the vptr to 0x006472f8, destroys every entry of the array at
// +0x4 whose count is at +0x8 (func_0031d1b4 then operator delete), frees the array itself and
// hands the storage to operator delete.
//
// Image symbol: _ZN3pml8personal17WazaOboeDataCacheD0Ev
//
// Lane: asm. Fixed-literal vptr store with no relocatable _ZTV reference; the entry loop is
// retail's hand-written destroy pair (`bl func_0031d1b4; nop; nop; bl _ZdlPv`) with the
// interworking pads, and one C++ destructor emits D0 and D1 together.
//
// C++ equivalent:
//   WazaOboeDataCache::~WazaOboeDataCache()
//   {
//       for (u32 i = 0; i < m_count08; i++)
//           if (m_paEntries04[i] != NULL) { m_paEntries04[i]->~Entry(); delete m_paEntries04[i]; }
//       delete[] m_paEntries04;
//   }   // +0x04 deleting; the compiler appends operator delete
#include <pml/personal/WazaOboeDataCache.h>

extern "C"
{
__asm void _ZN3pml8personal17WazaOboeDataCacheD0Ev()
{
    IMPORT func_0031d1b4
    IMPORT _ZdlPv
    IMPORT _ZdaPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [pc, #84]
    mov r4, #0
    str r0, [r5]
    ldr r0, [r5, #8]
    cmp r0, #0
    bls L_0031de10
L_0031dde0
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq L_0031de00
    bl func_0031d1b4
    nop
    nop
    bl _ZdlPv
L_0031de00
    ldr r0, [r5, #8]
    add r4, r4, #1
    cmp r0, r4
    bhi L_0031dde0
L_0031de10
    ldr r0, [r5, #4]
    bl _ZdaPv
    mov r0, r5
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x006472f8
}
}
